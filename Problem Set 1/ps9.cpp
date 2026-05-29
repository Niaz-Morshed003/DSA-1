#include <iostream>
using namespace std;
int main ()

{
    int m,n,i,j,k,l,u=0;
    cout<<"n and m = ";
    cin>>n>>m;
    int arr[n] , barr[m] , carr [n+m];

    cout<<"taking output for arr :" <<endl;
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

        cout<<"taking output for barr :" <<endl;
    for(i=0;i<m;i++)
    {
        cin>>barr[i];
    }


    for(i=0;i<n;i++)
    {
        carr[i]=arr[i];

    }
  int temp =n;
    for(i=0;i<m;i++)
    {
        carr[n]=barr[i];
        n++;
        u++;
    }
    cout<<endl<<"carr element printing"<<endl;
    for(i=0;i<temp+m;i++)
    {
        cout<<endl<<carr[i]<<endl;
    }


cout<<endl<<"now sorting"<<endl;
for(i=1;i<temp+m;i++)
{
    int k = carr[i];
    for(j=i-1;j>=0&&carr[j]>k;j--)
    {
        carr[j+1] = carr[j];
    } carr[j+1] = k;
}
cout<<endl<<"now sorting printing"<<endl;

for(i=0;i<temp+m;i++)
{
    cout<<endl<<carr[i]<<endl;
}


}
