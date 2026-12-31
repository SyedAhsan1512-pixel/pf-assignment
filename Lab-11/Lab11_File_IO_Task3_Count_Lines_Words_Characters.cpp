#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;
int main(){ifstream in("input.txt");if(!in){cerr<<"Cannot open input.txt\\n";return 1;}string line,word;int lines=0,words=0,chars=0;
while(getline(in,line)){lines++;chars+=line.size();istringstream ss(line);while(ss>>word)words++;}
cout<<"Lines="<<lines<<" Words="<<words<<" Characters (excluding newline)="<<chars<<"\\n";}