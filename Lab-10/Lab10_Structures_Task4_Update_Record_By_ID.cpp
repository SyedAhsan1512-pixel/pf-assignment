#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Farmer{int id;string name;double acres;};
int main(){vector<Farmer> f{{1,"Ali",8.5},{2,"Sara",5},{3,"Ahmed",12}};int id;cout<<"ID: ";cin>>id;bool found=false;
for(auto& x:f)if(x.id==id){cout<<"New acres: ";cin>>x.acres;found=true;break;}
if(!found)cout<<"Record not found.\\n";else for(const auto& x:f)cout<<x.id<<" "<<x.name<<" "<<x.acres<<" acres\\n";}