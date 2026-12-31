#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;
int main(){string s,clean;cout<<"Enter sentence: ";getline(cin,s);for(unsigned char c:s)if(isalnum(c))clean+=char(tolower(c));
string rev=clean;reverse(rev.begin(),rev.end());cout<<(clean==rev?"Palindrome":"Not palindrome")<<"\\n";}