#include <iostream>
using namespace std;
int value=100;
int main(){int value=25;cout<<"Local value: "<<value<<"\
\n";cout<<"Global value: "<<::value<<"\n";}
