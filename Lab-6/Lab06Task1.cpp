#include <iostream>
#include <string>
using namespace std;
int convert(const string& s,int i=0){
 if(i==(int)s.size())return 0;
 if(s[i]!='0'&&s[i]!='1')throw invalid_argument("Invalid binary number");
 return (s[i]-'0')*(1<<(s.size()-1-i))+convert(s,i+1);
}
int main(){string b;cout<<"Binary: ";cin>>b;try{cout<<"Decimal: "<<convert(b)<<"\\n";}catch(const exception& e){cout<<e.what()<<"\\n";}}