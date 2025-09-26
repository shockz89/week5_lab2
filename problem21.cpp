#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    cout << "Enter the number of seconds: ";
    int seconds;
    if (!(cin >> seconds)) return 1; // invalid input

    if (seconds <= 0) {
        cout << "Stopped\n";
        return 0;
    }

    // Wait one second, then show (seconds - 1) remaining, etc.
    for (int remaining = seconds - 1; remaining >= 1; --remaining) {
        this_thread::sleep_for(chrono::seconds(1));
        cout << remaining << (remaining == 1 ? " second remaining\n" : " seconds remaining\n");
    }

    // After countdown finishes, wait one last second to match real-time end
    this_thread::sleep_for(chrono::seconds(1));
    cout << "Stopped\n";

    return 0;
}