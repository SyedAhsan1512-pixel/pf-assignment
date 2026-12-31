#include <iostream>
#include <climits>
using namespace std;

int main() {
    cout << "INT_MAX = " << INT_MAX << '\\n';

    // Calculate in long long so the demonstration itself is safe.
    long long result = static_cast<long long>(INT_MAX) + 1LL;
    cout << "INT_MAX + 1 (calculated safely in long long) = "
         << result << '\\n';

    cout << "\\nExplanation:\\n";
    cout << "The result INT_MAX + 1 is outside the range of int.\\n";
    cout << "Adding 1 to INT_MAX as a signed int causes undefined "
            "behavior in standard C++.\\n";
    cout << "Use a wider type or check the limit before addition.\\n";
    return 0;
}