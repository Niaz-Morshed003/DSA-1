#include <iostream>
using namespace std;
int main ()
{
    int  i,j,k,l,m,n;
    cout<<"n= ";
    cin>>n;
    int arr[n];
    cout<<"taking elements";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1] = temp;
            }
        }
    }


    cout<<endl<<"sorted elimants"<<endl;

    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i]<<endl;
    }
int current=1 , maxi=1;


 for(i=0;i<n-1;i++)
 {
     if(arr[i+1]-arr[i]==1)
        current++;
     else current=1;
     if(current>maxi)
        maxi=current;
 }

 cout<<endl<<"max subseq= "<<maxi;
}
