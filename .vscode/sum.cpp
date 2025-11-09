#include <iostream>
using namespace std;

int main() {
	int n,i,sum=0;
	cout<<"enter the number"<<endl;
	cin>>n;
	while(n>0)
	{
	    i=n%10;
	    n=n/10;
	    sum=sum+i;
	}
cout<<"{sum is="<<sum;

}