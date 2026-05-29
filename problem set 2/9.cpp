#include <iostream>
using namespace std;
int main ()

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
    while(low<=high)
    {
        mid = (low+high)/2;
        if(a[mid]==tar)
        {
            cout<<endl<<"closest is "<<a[mid]<<" itself"<<endl;break;}


            else if (a[mid]<tar )
                low = mid+1;
            else if (a[mid]>tar)
                high = mid-1;
        }


      cout<<endl<<endl<<"the closest element is "<<a[high+1]  ;



    }





