 #include <iostream>
using namespace std;
int main ()
{  int n,i,j,k,l;
    cout<<"n= ";
    cin>>n;
    int arr[n];
    for (i=0;i<n;i++)
    {
        cout<<"arr["<<i<<"]: ";
        cin>>arr[i];
    }

     for (i=0;i<n;i++)
     {   for (j=0;j<n-i-1;j++)
     {


         if(arr[j]>arr[j+1])
         {
             int temp = arr[j+1];
             arr[j+1] = arr [j];
             arr[j] = temp;
         } }
     }

     cout<<endl<<"SORTED:"<<endl;


    for (j=0;j<n;j++)
    {
        cout<<"arr["<<j<<"]: "<<arr[j]<<endl;

    }




//jehetu j+1 er shathe compare kortesi so n-1-i condition dile pera nai

}
