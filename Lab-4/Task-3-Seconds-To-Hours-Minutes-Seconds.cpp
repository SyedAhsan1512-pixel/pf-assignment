#include <iostream>
using namespace std;

int main() {
    long long totalSeconds;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    if (totalSeconds < 0) {
        cout << "Seconds cannot be negative.\\n";
        return 1;
    }

    long long hours = totalSeconds / 3600;
    long long remaining = totalSeconds % 3600;
    long long minutes = remaining / 60;
    long long seconds = remaining % 60;

    cout << totalSeconds << " seconds = "
         << hours << " hour(s), "
         << minutes << " minute(s), "
         << seconds << " second(s)\\n";
    return 0;
}