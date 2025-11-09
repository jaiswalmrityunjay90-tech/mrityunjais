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