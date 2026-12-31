#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){string s;cout<<"Enter paragraph: ";getline(cin,s);int f[26]={};for(unsigned char c:s)if(isalpha(c))f[tolower(c)-'a']++;
for(int i=0;i<26;i++)if(f[i])cout<<char('a'+i)<<": "<<f[i]<<"\\n";}