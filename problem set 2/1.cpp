

#include <iostream>
using namespace std;
int main ()
+
{
    int i,n,j,k,l,mid,low,high;
    cout<<"n = ";
    cin>>n;
    int a [n];
    cout<<endl<<"taking elements "<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }

    low =0;
    high = n-1;
    int tar;
    cout<<endl<<"tar ="<<endl;
    cin>>tar;
    for(i=0;i<n;i++)
    {
        if(a[i]==tar)
        {
            cout<<endl<<endl<<"the such element is "<<a[i]<<" at "<<i<<endl;break;
        }
    }

}



