#include <iostream>
using namespace std;
void divide(int a,int b,int& quotient,int& remainder){
 if(b==0){cout<<"Division by zero is not allowed.\\n";quotient=remainder=0;return;}
 quotient=a/b;remainder=a%b;
}
int main(){int q,r;divide(17,5,q,r);
cout<<"Quotient="<<q<<" Remainder="<<r<<"";}
