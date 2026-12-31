#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;
int main(){ifstream in("marks.csv");ofstream out("grades_report.txt");if(!in||!out){cerr<<"Cannot open input/output file.\\n";return 1;}
string line;while(getline(in,line)){stringstream ss(line);string name,ms;if(!getline(ss,name,',')||!getline(ss,ms)){cerr<<"Bad row skipped\\n";continue;}
try{double m=stod(ms);string g;if(m<0||m>100)g="Invalid";else if(m>=80)g="A";else if(m>=70)g="B";else if(m>=60)g="C";else if(m>=50)g="D";else g="F";out<<name<<","<<m<<","<<g<<"\\n";}catch(...){cerr<<"Invalid marks skipped\\n";}}
cout<<"Report written to grades_report.txt\\n";}