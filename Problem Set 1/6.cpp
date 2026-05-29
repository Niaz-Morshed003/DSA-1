#include <iostream>
using namespace std;
int main ()
{
    int n,i,j,k,l,mini;
    cout<<"n= ";
    cin>>n;
    int arr [n];
    cout<<endl<<"taking elements"<<endl;
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(i=0;i<n;i++)
    {
        if(i%2==0)
        {
            for(j=0;j<n;j++)
            {
                mini= j;

            for(k=j+2;k<n;k=k+2)
            {
                if(arr[mini]>arr[k])
                {
                    mini=k;
                }
            } int temp = arr [mini];
               arr [mini ] = arr [j];
               arr [j] = temp;
        }
    }

    if(i%2!=0)
        {
            for(j=1;j<n;j++)
            {
                mini= j;

            for(k=j+2;k<n;k=k+2)
            {
                if(arr[mini]<arr[k])
                {
                    mini=k;
                }
            } int temp = arr [mini];
               arr [mini ] = arr [j];
               arr [j] = temp;
        }
    }





}



cout<<endl<<"sorted:"<<endl;

for(i=0;i<n;i++)
{
    cout<<endl<<arr[i]<<endl;
}
}
