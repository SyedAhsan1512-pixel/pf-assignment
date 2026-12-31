#include <iostream>
using namespace std;
int main() {
    double marks;
    cout << "Name:  Syed Ahsan" << endl;
    cout << "Section: BS AI" << endl;
    cout << "Enter marks (0-100): ";
    cin >> marks;
    if (marks < 0 || marks > 100) 
	{
        cout << "Invalid marks! Marks must be between 0 and 100." << endl;
    } else if (marks >= 90) 
	{
        cout << "Grade: A+" << endl;
    } else if (marks >= 80) 
	{
        cout << "Grade: A" << endl;
    } else if (marks >= 70) 
	{
        cout << "Grade: B" << endl;
    } else if (marks >= 60) 
	{
        cout << "Grade: C" << endl;
    } else if (marks >= 50) 
	{
        cout << "Grade: D" << endl;
    } else 
	{
        cout << "Grade: F" << endl;
    }

    return 0;
}

