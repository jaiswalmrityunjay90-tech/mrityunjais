#incluude <iostream>
using namespace std;

int main()
{
  int arr[10];
  cout<<"enter 10 numbers:";
  for(int i=0;i<10;i++)
  {
    cin>>arr[i];
  }  
  int largest = arr[0];
  for(int i= 0;i<10;i++)
  {
    if(arr[i]>largest)
    largest = arr[i];
  }
  cout<<"largest element ="<<largest;
  return 0;
}