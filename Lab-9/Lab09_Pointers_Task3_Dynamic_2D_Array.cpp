#include <iostream>
using namespace std;
int main(){int r,c;cout<<"Rows and columns: ";cin>>r>>c;if(r<=0||c<=0)return 1;
int** a=new int*[r];for(int i=0;i<r;i++)a[i]=new int[c];
for(int i=0;i<r;i++)for(int j=0;j<c;j++){cout<<"Enter ["<<i<<"]["<<j<<"]: ";cin>>a[i][j];}
for(int i=0;i<r;i++){for(int j=0;j<c;j++)cout<<a[i][j]<<" ";cout<<"\\n";}
for(int i=0;i<r;i++)delete[] a[i];delete[] a;}