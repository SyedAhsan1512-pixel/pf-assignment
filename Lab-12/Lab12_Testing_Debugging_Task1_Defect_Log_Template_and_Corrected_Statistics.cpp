// The manual's five-bug starter program is an LMS download and was not included.
// This is a corrected example; use the LMS source to identify its exact five defects.
#include <iostream>
#include <vector>
using namespace std;
int main(){vector<int> marks{85,50,49,100,70};if(marks.empty()){cout<<"No marks\\n";return 0;}
int sum=0,mn=marks[0],mx=marks[0];for(int x:marks){sum+=x;if(x<mn)mn=x;if(x>mx)mx=x;}
cout<<"Count="<<marks.size()<<" Sum="<<sum<<" Average="<<double(sum)/marks.size()<<" Min="<<mn<<" Max="<<mx<<"\\n";}