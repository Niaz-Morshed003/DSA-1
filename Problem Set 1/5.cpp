#include <iostream>
using namespace std;
int main ()
{
    int n,i,j,k;
    cout<<"n= ";
    cin>>n;
    string arr[n];
    cout<<endl<<"taking elements :";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(i=0;i<n;i++)
    {
        int mini = i ;
        for(j=i+1;j<n;j++)
        {if(arr[mini].length()>arr[j].length())
        {
           mini = j ;
        }

        }

        string temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }


    cout<<endl<<"sorted form : "<<endl;

    for(int i = 0;i<n;i++)
    {
        cout<<endl<<arr[i]<<endl;
    }
}
