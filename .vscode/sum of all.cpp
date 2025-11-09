#include <iostream>
using namespace std;


int main() {
    int arr[] = {19,16,11,17,18,20,22,25,27,29};
    int size = sizeof(arr) / sizeof(arr[0]);

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    cout << "The sum of all elements is: " << sum << endl;

    return 0;
}







#include <iostream>
using namespace std;


int main() {
    int i,sum=0;
    int arr[10];
    
    
    for (i=0;i<=9;i++)
        cin>>arr[i];
        
        
    
    for (i=0;i<=9;i++)
    sum=sum+arr[i];
    cout<<sum<<endl;
    

    
    
