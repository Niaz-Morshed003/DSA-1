#include <iostream>
using namespace std;
int main ()

{
   int n,i,j,k,maxi,maxii,temp;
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
       maxi=i;
       {
           for(j=i+1;j<n;j++)
           {
               if(arr[maxi]<arr[j])
               {
                   maxi=j;
               }

           }
           temp = arr [maxi];

           arr[maxi] = arr [i];
           arr[i] = temp;
       }
   }


    cout<<endl<<endl<<"sorted shit:"<<endl<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }

}

