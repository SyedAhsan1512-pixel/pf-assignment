#include <iostream>
#include <vector>
using namespace std;
int linearSearch(const vector<int>& a,int key){for(int i=0;i<(int)a.size();i++)if(a[i]==key)return i;return -1;}
int main(){vector<int>a{4,8,2,9,5};int key;cout<<"Search value: ";cin>>key;cout<<"Index: "<<linearSearch(a,key)<<"\\n";}