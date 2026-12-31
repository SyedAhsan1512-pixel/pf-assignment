#include <iostream>
#include <vector>
using namespace std;
int main(){int r,c;cin>>r>>c;vector<vector<int>>a(r,vector<int>(c));for(auto& row:a)for(int& x:row)cin>>x;
cout<<"Transpose:\\n";for(int j=0;j<c;j++){for(int i=0;i<r;i++)cout<<a[i][j]<<" ";cout<<"\\n";}}