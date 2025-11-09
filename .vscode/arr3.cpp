#include <iostream>
using namespace std;

int main()   // <-- Ye line zaruri hai!
{
    int i, smallest;
    int arr[10];

    for (i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    smallest = arr[0];

    for (i = 1; i < 10; i++) {
        if (smallest > arr[i])
            smallest = arr[i];
    }

    cout << smallest;
    return 0;
}