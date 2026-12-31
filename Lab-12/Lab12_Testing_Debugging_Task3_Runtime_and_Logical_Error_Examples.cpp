#include <iostream>
using namespace std;
int main(){int divisor=0; // Runtime error example: integer division by zero; prevent it with validation.
if(divisor==0)cout<<"Runtime error avoided: divisor cannot be zero.\\n";
int marks=75; // Logical error example would be using marks>80 for A, excluding 80.
string grade=(marks>=80)?"A":(marks>=50?"Pass":"Fail");
cout<<"Correct grade for "<<marks<<" = "<<grade<<"\\n";}