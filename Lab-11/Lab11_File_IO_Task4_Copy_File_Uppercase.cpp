#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;
int main(){ifstream in("input.txt");ofstream out("uppercase.txt");if(!in||!out){cerr<<"Cannot open file.\\n";return 1;}
char c;while(in.get(c))out.put(static_cast<char>(toupper(static_cast<unsigned char>(c))));cout<<"Uppercase copy saved in uppercase.txt\\n";}