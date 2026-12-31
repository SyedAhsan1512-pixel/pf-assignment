#include <iostream>
#include <vector>
using namespace std;
struct Farmer{string name;double acres;};
int main(){vector<Farmer> f{{"Ali",8.5},{"Sara",5},{"Ahmed",12}};double total=0;for(const auto& x:f)total+=x.acres;
cout<<"Total acres="<<total<<"\\nAverage acres="<<total/f.size()<<"\\n";}