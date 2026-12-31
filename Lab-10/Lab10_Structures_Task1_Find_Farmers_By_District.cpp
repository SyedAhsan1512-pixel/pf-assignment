#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Farmer{int id;string name,district;double acres;};
int main(){vector<Farmer> f{{1,"Ali","Multan",8.5},{2,"Sara","Vehari",5},{3,"Ahmed","Multan",12}};
string d;cout<<"District: ";cin>>d;for(const auto& x:f)if(x.district==d)cout<<x.id<<" "<<x.name<<" "<<x.acres<<" acres\\n";}