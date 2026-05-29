#include <iostream>
using namespace std;
int main ()

{
    int n,i,j,k,high,low,mid,m,target;
    cout<<"n = ";
    cin>>n;
    int arr [n];
    cout<<endl<<endl<<"taking elements"<<endl;
    for(i=0;i<n;i++)

    {
        cin>>arr[i];
    }


    low=0;
    high = n-1;
    m =(low+high)/2;
   int countt=0;
    cout<<endl<<endl<<"target = "<<endl;
    cin>>target;


    while (low<=high)
    {
        mid = (low+high)/2;
        if(arr[mid]==target)
        {
            countt++;
            high = mid-1;
        }

        else if (arr[mid]<target)
            low = mid+1;
         else if (arr[mid]>target)
            high = mid-1;
    }
low=0;
    high = n-1;

    while (low<=high)
    {
        mid = (low+high)/2;
        if(arr[mid]==target)
        {
            countt++;
            low = mid+1;
        }

        else if (arr[mid]<target)
            low = mid+1;
         else if (arr[mid]>target)
            high = mid-1;
    }
cout<<endl<<endl<<"count is "<<countt;

}
