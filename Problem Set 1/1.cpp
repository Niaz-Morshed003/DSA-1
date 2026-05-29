#include <iostream>
using namespace std;
int main ()
{ cout<<5/2<<endl;
    int i,j,k,l,n,m,maxi;
    cout<<"n= ";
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
        for(j=i+1;j<n;j++)
        {
            if(arr[maxi]<arr[j])
                maxi=j;
        }
        int temp = arr[i];
        arr[i]= arr[maxi];
        arr[maxi] = temp;

    }

    cout<<"k= ";
    cin>>k;
    cout<<endl<<"sorted array :"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i]<<endl;
    }
    cout<<"kth smallest element is: "<<arr[n-k];

}
