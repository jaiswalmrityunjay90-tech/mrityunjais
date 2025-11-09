#include <bits/stdc++.h>
using namespace std;

int main() {
	
   int i,j;
   int a[3][3]={{1,2,3,},{4,5,6},{7,8,9}};
   int sumC ;
   for(i=0;i<=2;i++)
   { 
      sumC=0; 
       for(j=0;j<=2;j++)
   {
       sumC=sumC+a[j][i];
   }
   cout<<"sum of row"<<i+1<<"-"<<sumC;
   
   }
     return 0;
}

    