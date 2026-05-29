#include<iostream>
using namespace std;
int main ()
{ int n,i,j,k,l;
   cout<<"n= ";
   cin>>n;
   int arr[n];
   for(i=0;i<n;i++)
   {
       cout<<"arr["<<i<<"]"<<": ";
       cin>>arr[i];
   }

   for (i=1;i<n;i++)
   {
       l = arr[i];
       for(j=i-1;j>=0&&arr[j]>l;j--)
       {
           arr[j+1]=arr[j];
       } arr[j+1]=l;
   }
      cout<<endl<<"SORTED ARRAY: "<<endl;

      for(i=0;i<n;i++)
   {
       cout<<"arr["<<i<<"]"<<": "<<arr[i]<<endl;

   }
/


 +
}
