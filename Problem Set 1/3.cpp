#include <iostream>
using namespace std;
int main ()
{
    int i,j,k,l,m,n;
    cout<<"n =";
    cin>>n;
    int arr [n];
    cout<<endl<<"taking elements : "<<endl;
    for(i=0;i<n;i++)
    { cin>>arr[i];

    }
    for(i=1;i<n;i++)
    {
        k=arr[i] ;
        for(j=i-1;j>=0&&arr[j]<k;j--)
        {
            arr[j+1]=arr[j];
        }
        arr[j+1]=k;
    }

    cout<<endl<<"sorted form is : "<<endl;
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i]<<endl;
    }
    int smallest = arr [0]-arr[1];
    for(i=0;i<n-1;i++)
    {
        if(smallest>(arr[i]-arr[i+1]))
            smallest = arr[i]-arr[i+1];
    }

    cout<<endl<<"smallest diff is : " <<smallest;



}
