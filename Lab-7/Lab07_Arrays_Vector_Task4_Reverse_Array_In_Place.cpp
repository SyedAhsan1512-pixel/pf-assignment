#include <iostream>
#include <vector>
#include <utility>
using namespace std;
int main(){vector<int>a{1,2,3,4,5,6};for(int i=0;i<(int)a.size()/2;i++)swap(a[i],a[a.size()-1-i]);
cout<<"Reversed: ";for(int x:a)cout<<x<<" ";cout<<"\\n";}