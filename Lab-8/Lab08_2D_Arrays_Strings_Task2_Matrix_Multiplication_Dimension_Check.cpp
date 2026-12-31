#include <iostream>
#include <vector>
using namespace std;
int main(){int r1,c1,r2,c2;cout<<"Rows cols of A: ";cin>>r1>>c1;vector<vector<int>>a(r1,vector<int>(c1));for(auto& row:a)for(int&x:row)cin>>x;
cout<<"Rows cols of B: ";cin>>r2>>c2;if(c1!=r2){cout<<"Multiplication not possible: A columns must equal B rows.\\n";return 0;}
vector<vector<int>>b(r2,vector<int>(c2)),p(r1,vector<int>(c2,0));for(auto& row:b)for(int&x:row)cin>>x;
for(int i=0;i<r1;i++)for(int j=0;j<c2;j++)for(int k=0;k<c1;k++)p[i][j]+=a[i][k]*b[k][j];
for(auto& row:p){for(int x:row)cout<<x<<" ";cout<<"\\n";}}