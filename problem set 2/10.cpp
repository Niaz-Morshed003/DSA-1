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

    while(low<=high)
    {
        mid = (low+high)/2;
        if(a[mid]<a[mid+1])
        { low = mid+1;
            }
            if(a[mid]>a[mid+1])
        { high = mid-1;
            }



        }


      cout<<endl<<endl<<"the peak element is "<<a[mid]  ;



    }






