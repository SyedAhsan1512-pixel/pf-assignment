#include <iostream>
using namespace std;

int main() {
    double length, width, area, kanals;

    cout << "Name: Syed Ahsan" << endl;
    cout << "Section: BS AI (A)" << endl;

    cout << "Enter length in metres: ";
    cin >> length;

    cout << "Enter width in metres: ";
    cin >> width;

    area = length * width;
    kanals = area / 505.857;

    cout << "Area in square metres: " << area << endl;
    cout << "Area in kanals: " << kanals << endl;

    return 0;
}

