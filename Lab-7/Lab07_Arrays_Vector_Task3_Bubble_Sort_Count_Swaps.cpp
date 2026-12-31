#include <iostream>
#include <vector>
#include <utility>
using namespace std;
long long bubbleSort(vector<int>& a){long long swaps=0;for(int i=0;i<(int)a.size();i++)for(int j=0;j+1<(int)a.size()-i;j++)if(a[j]>a[j+1]){swap(a[j],a[j+1]);swaps++;}return swaps;}
int main(){vector<int>a{5,1,4,2,8};cout<<"Swaps="<<bubbleSort(a)<<"\\nSorted: ";for(int x:a)cout<<x<<" ";cout<<"\\n";}