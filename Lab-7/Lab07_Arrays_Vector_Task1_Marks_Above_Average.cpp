#include <iostream>
#include <vector>
using namespace std;
int main(){int n;cout<<"How many marks? ";cin>>n;if(n<=0)return 0;vector<double> m(n);double sum=0;
for(double& x:m){cin>>x;sum+=x;}double avg=sum/n;cout<<"Average="<<avg<<"\\nAbove average: ";
for(double x:m)if(x>avg)cout<<x<<" ";cout<<"\\n";}