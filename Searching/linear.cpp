#include <iostream>
using namespace std;
int main ()
{

    int i,j,k,l,n;
    cout<<"n= ";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int count =-1;
    cout<<endl<<"k ="<<endl;
    cin>>k;
    for(i=0;i<n;i++)
    {
        if(k == arr[i])
        { count++;
            cout<<"found " << k<<" ige index"<<" "<<i;
            break;
        }
    }

    if(count==0) cout<<endl<<"gotcha"<<endl;
    if(count==-1) cout<<endl<<"kopal kharap"<<endl;
}
