#include <iostream>
#include <climits>
using namespace std;

int main() 
{
    cout << "Name: Syed Ahsan" << endl;
    cout << "Section: BS AI (A)" << endl;

    cout << "Maximum int value (INT_MAX): "
         << INT_MAX << endl;

    cout << "Adding 1 to INT_MAX causes signed "
         << "integer overflow." << endl;

    cout << "In C++, signed integer overflow "
         << "results in undefined behavior." << endl;

    return 0;
}

