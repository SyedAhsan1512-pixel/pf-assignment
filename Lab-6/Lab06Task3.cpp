#include <iostream>
#include <chrono>
using namespace std;
long long rec(int n){return n<2?n:rec(n-1)+rec(n-2);}
long long iter(int n){long long a=0,b=1;for(int i=0;i<n;i++){long long c=a+b;a=b;b=c;}return a;}
int main(){for(int n:{10,20,30,40}){auto s=chrono::steady_clock::now();auto x=rec(n);auto m=chrono::steady_clock::now();auto y=iter(n);auto e=chrono::steady_clock::now();
cout<<"n="<<n<<" recursive="<<x<<" time(us)="<<chrono::duration_cast<chrono::microseconds>(m-s).count()
<<" iterative="<<y<<" time(us)="<<chrono::duration_cast<chrono::microseconds>(e-m).count()<<"\\n";}}