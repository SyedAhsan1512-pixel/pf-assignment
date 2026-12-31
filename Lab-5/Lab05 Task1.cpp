#include <iostream>
#include <cassert>
#include <cstdlib>
using namespace std;
bool isPrime(int n)
{ if(n<2)return false; 
for(int i=2;i<=n/i;i++)
if(n%i==0)return false; return true; }
int gcd(int a,int b)
{ a=abs(a);b=abs(b);
while(b){int t=a%b;a=b;b=t;}return a; }
long long power(int b,int e)
{long long r=1;
while(e-->0)r*=b;return r;}
int main()
{assert(isPrime(13));assert(!isPrime(1));assert(gcd(24,18)==6);assert(power(2,5)==32);
cout<<"isPrime(13): "<<isPrime(13)<<"\n GCD(24,18): "<<gcd(24,18)<<"\n2^5: "<<power(2,5)<<"\n";}
