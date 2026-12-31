#include <iostream>
using namespace std;
double area(double r){return 3.141592653589793*r*r;}
double area(double l,double w){return l*w;}
double area(double b,double h,bool){return b*h/2;}
int main(){cout<<"Circle: "<<area(3.0)<<"\
\nRectangle: "<<area(4.0,5.0)<<"\
\nTriangle: "<<area(4.0,6.0,true)<<"";}
