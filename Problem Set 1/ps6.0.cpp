#include <iostream>
using namespace std;
int main ()
{
    int i,j,k,l,m,n;
    cout<<"n = ";
    cin>>n;
    int arr1[n],arr2[n],arr3[n];
    cout<<"taking elements : ";
    for(i=0;i<n;i++)
    {
        cin>>arr1[i];
    }



    int u = 0 ,v=0;

    for(i=0;i<n;i++)
    {
        if(i%2==0)
        {
            arr2[u]=arr1[i];
            u++;
        }

        else {
                arr3[v]=arr1[i];
                  v++;
    }
    }

    cout<<endl<<"showing arr 2 elements "<<endl;

    for(i=0;i<u;i++)
    {
        cout<<endl<<arr2[i]<<endl;
    }

    cout<<endl<<"showing arr 2 elements "<<endl;

    for(i=0;i<v;i++)
    {
        cout<<endl<<arr3[i]<<endl;
    }


    for(i=0;i<v;i++)
    {
        for (j=0;j<v-1-i;j++)
        {
            if(arr3[j+1]>arr3[j])
            {
                int temp = arr3[j];
                arr3[j] = arr3[j+1];
                arr3[j+1] = temp;

            }
        }
    }


    for(i=0;i<u;i++)
    {
        for (j=0;j<u-1-i;j++)
        {
            if(arr2[j+1]<arr2[j])
            {
                int temp = arr2[j];
                arr2[j] = arr2[j+1];
                arr2[j+1] = temp;

            }
        }
    }


   cout<<endl<<"sorted arr3 " <<endl;
   for(i=0;i<v;i++)
    {
        cout<<endl<<arr3[i]<<endl;
    }

    cout<<endl<<"sorted arr2 " <<endl;
   for(i=0;i<u;i++)
    {
        cout<<endl<<arr2[i]<<endl;
    }

    u=0,v=0;
    for(i=0;i<n;i++)
    {
        if(i%2==0)
        {
            arr1[i]=arr2[u];
            u++;
        }

        else
        {
            arr1[i]=arr3[v];
            v++;
        }
    }
    cout<<endl<<"sorted main array : "<<endl;

    for(i=0;i<n;i++)
    {
        cout<<endl<<arr1[i]<<endl;
    }

}
