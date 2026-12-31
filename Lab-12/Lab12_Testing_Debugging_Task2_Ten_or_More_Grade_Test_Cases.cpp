#include <iostream>
#include <cassert>
using namespace std;
int gradePoints(int m){if(m<0||m>100)return -1;if(m>=80)return 4;if(m>=70)return 3;if(m>=60)return 2;if(m>=50)return 1;return 0;}
int main(){assert(gradePoints(0)==0);assert(gradePoints(1)==0);assert(gradePoints(49)==0);assert(gradePoints(50)==1);
assert(gradePoints(59)==1);assert(gradePoints(60)==2);assert(gradePoints(69)==2);assert(gradePoints(70)==3);
assert(gradePoints(79)==3);assert(gradePoints(80)==4);assert(gradePoints(100)==4);assert(gradePoints(-1)==-1);assert(gradePoints(101)==-1);
cout<<"All 13 grade test cases passed.\\n";}