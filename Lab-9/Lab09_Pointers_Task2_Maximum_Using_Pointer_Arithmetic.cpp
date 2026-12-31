#include <iostream>
using namespace std;
int main(){int a[]={12,5,31,8,19};int* p=a;int maximum=*p;for(int* q=a+1;q<a+5;q++)if(*q>maximum)maximum=*q;cout<<"Maximum="<<maximum<<"\\n";}