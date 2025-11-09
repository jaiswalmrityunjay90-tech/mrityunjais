#include <iostream>
using namespace std;

int main(){
int i,smallest; 
int arr[10];
for(i=0;i<10;i++)
{
    cin>>arr[i];
    if(smallest>=arr[i])
    smallest=arr[i];
    
}
    cout<<smallest;
    return 0;
    
}

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int nums[] = {5,15,22,1,-15,-24};
	int size = 6;
	
	int smallest = INT_MAX;
	
	for(int i=0;i<size;i++){
	    if(nums[i]<smallest) {smallest = nums[i];
	    }
	}
	cout<<"smallest ="<<smallest<<endl;
	
	return 0;

}
