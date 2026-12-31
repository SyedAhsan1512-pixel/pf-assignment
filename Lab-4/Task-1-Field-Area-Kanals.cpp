#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double SQUARE_METRES_PER_KANAL = 505.857;
    double length, width;

    cout << "Enter field length in metres: ";
    cin >> length;
    cout << "Enter field width in metres: ";
    cin >> width;

    if (length < 0 || width < 0) {
        cout << "Length and width cannot be negative.\\n";
        return 1;
    }

    double areaSquareMetres = length * width;
    double areaKanals = areaSquareMetres / SQUARE_METRES_PER_KANAL;

    cout << fixed << setprecision(2);
    cout << "Area in square metres: " << areaSquareMetres << " m^2\\n";
    cout << "Area in kanals: " << areaKanals << " kanal(s)\\n";
    return 0;
}