#include<iostream>
using namespace std;
int main ()
{


    int i,j,k,l,m,n,low,high,med;
    cout<<"n= ";
    cin>>n;
    int arr [n];
    cout<<endl<<"taking elements"<<endl;
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
//    for(i=0;i<n;i++)
//    {
//        int maxi= i;
//        for(j=i+1;j<n;j++)
//        {
//            if(arr[maxi]<arr[j])
//                maxi=j;
//
//        }
//        int temp = arr [maxi];
//        arr [maxi] = arr [i];
//        arr[i]=temp;
//
//    }
//    cout<<endl<<"sorted:"<<endl;
//    for(i=0;i<n;i++)
//    {
//        cout<<endl<<arr[i]<<endl;
//    }
//
//
//
//    cout<<endl<<"beginning of the sorting part : "<<endl;

    low=0;
    high = n-1;
    cout<<endl<<"key= "<<endl;
    cin>>k;
    int count =-1;
    while(low<=high)
    { med = (low+high)/2;
       if(k==arr[med])
       {  count++;
           cout<<endl<<"found "<<k<<" at "<<med<<endl;
           break;
       }

       else if (k>arr[med])
        {high = med-1;continue;}
       else if (k<arr[med])
       {low=med+1;continue;}


    }

    if(count==-1) cout<<endl<<"kopal kharap"<<endl;
    if(count==0) cout<<endl<<"kopal bhalo"<<endl;

}
