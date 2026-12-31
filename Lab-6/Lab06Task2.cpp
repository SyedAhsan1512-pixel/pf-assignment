#include <iostream>
using namespace std;
long long hanoi(int n,char from,char aux,char to){
 if(n==0)return 0;
 long long count=hanoi(n-1,from,to,aux)+1+hanoi(n-1,aux,from,to);
 cout<<"Move disk "<<n<<" from "<<from<<" to "<<to<<"\\n";return count;
}
int main(){int n;cout<<"Number of disks: ";cin>>n;if(n<1)return 0;cout<<"Total moves: "<<hanoi(n,'A','B','C')<<"\\n";}