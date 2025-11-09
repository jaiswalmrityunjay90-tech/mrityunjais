#include <iostream>
using namespace std;
int main() {
int i,u,n,a=0,b=1;
cout<<"enter the value"<<endl;
cin>>n;
cout<<a<<","<<b<<",";
for(i=2;i<=n;i++)
{
    u=a+b;
    cout<<u<<",";
    a=b;
    b=u;
}
}