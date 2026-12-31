#include <iostream>
using namespace std;
int main(){int* p=new int(50);cout<<"Value before delete="<<*p<<"\\n";delete p;
p=nullptr; // p is no longer dangling because it is reset; never dereference after delete.
if(p==nullptr)cout<<"Pointer safely set to nullptr.\\n";}