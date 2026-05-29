#include <iostream>
using namespace std;
int main ()

{
   int n,i,j,k,mini,minii,temp;
   cout<<"n= " ;
   cin>>n;
   int arr[n];
   cout<<endl<<"taking elements"<<endl;
   for(i=0;i<n;i++)
   {
       cin>>arr[i];
   }

   for(i=0;i<n;i++)
   {
       mini=i;
       {
           for(j=i+1;j<n;j++)
           {
               if(arr[mini]>arr[j])
               {
                   mini=j;
               }

           }
           temp = arr [mini];

           arr[mini] = arr [i];
           arr[i] = temp;
       }
   }


    cout<<endl<<endl<<"sorted shit:"<<endl<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }

}
