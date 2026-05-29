#include <iostream>
using namespace std;
int main ()
{
     cout<<abs(4-9)<<endl;


    int i,j,k,m,n;
    cout<<"n =";
    cin>>n;
    int arr [n];
    cout<<"taking elements"<<endl;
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
                arr[j+1]=temp;
            }
        }
    }


    cout<<endl<<"sorted form:"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i]<<endl;
    }

    if(n%2!=0)
    cout<<endl<<"median is : "<<arr[n/2]<<endl;
    int l = n/2;
    int r = l-1;
    int q = (arr[l]+arr[r])/2;
    if(n%2==0)
    cout<<endl<<"median is : "<<q<<endl;


}
