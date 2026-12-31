#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Date{int day,month,year;};
struct Farmer{int id;string name;Date registration;};
int main(){vector<Farmer> f{{1,"Ali",{2,3,2026}},{2,"Sara",{5,4,2025}},{3,"Ahmed",{9,1,2026}}};
cout<<"Farmers registered in 2026:\\n";for(const auto& x:f)if(x.registration.year==2026)
cout<<x.id<<" "<<x.name<<" "<<x.registration.day<<"/"<<x.registration.month<<"/"<<x.registration.year<<"\\n";}