#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;
int main(){double t;cout<<"Temperature: ";cin>>t;ofstream out("temperature_log.txt",ios::app);if(!out){cerr<<"File open failed\\n";return 1;}
time_t now=time(nullptr);out<<ctime(&now)<<"Temperature: "<<t<<" C\\n";cout<<"Reading appended.\\n";}