#include <iostream>
using namespace std;
int main(){
    int a,n;
    cout<<enter 1 if it is raining and 0 if it is not raining"<<endl;
    cin>>a;
    cout <<'enter the number of players";
    cin>>n;
    if (a==1)
    {
        if (n>=11)
        cout<<"match will be played";
    else
       cout<<"number of players are less but it is not raining";
    }
else
cout<<"it is raining";
}

// Online C++ compiler to run C++ program online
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
// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int i;
i=1;
while(i<=10)
{
  cout<<i<<endl;
  i++ ;
}
}    

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int i;
i=1;
while(i<=50)
{
    if(i%2!=0)
  cout<<i<<",";
  i++ ;
}
}    

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int i,n;
i=1;
cout<<"enter the value";
cin>>n;
while(i<=n)
{
    if(n%i==0)
  cout<<i<<",";
  i++ ;
}
}    