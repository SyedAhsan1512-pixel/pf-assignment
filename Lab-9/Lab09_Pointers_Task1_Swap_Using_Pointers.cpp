#include <iostream>
using namespace std;
void swapValues(int* a,int* b){if(a&&b){int t=*a;*a=*b;*b=t;}}
int main(){int x=10,y=20;swapValues(&x,&y);cout<<"x="<<x<<" y="<<y<<"\\n";}