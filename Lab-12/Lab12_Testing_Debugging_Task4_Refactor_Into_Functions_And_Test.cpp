#include <iostream>
#include <vector>
#include <cassert>
using namespace std;
int gradePoints(int m){if(m<0||m>100)return -1;if(m>=80)return 4;if(m>=70)return 3;if(m>=60)return 2;if(m>=50)return 1;return 0;}
double average(const vector<int>& v){if(v.empty())return 0;int s=0;for(int x:v)s+=x;return double(s)/v.size();}
void test(){assert(gradePoints(85)==4);assert(gradePoints(50)==1);assert(gradePoints(49)==0);assert(gradePoints(100)==4);assert(average({10,20,30})==20);}
int main(){test();vector<int> marks{85,50,49,100};cout<<"Tests passed. Average="<<average(marks)<<"\\n";for(int m:marks)cout<<m<<" => "<<gradePoints(m)<<" points\\n";}