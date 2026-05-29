#include <iostream>
using namespace std;
int input (int a[],int n1)
{
    int i,j,k,l;
    for(i=0;i<n1;i++)
    {
        cout<<"arr["<<i<<"]: ";
        cin>>a[i];
    }

    cout<<endl<<"displaying array:"<<endl<<endl;
    for(i=0;i<n1;i++)
    {
        cout<<"arr["<<i<<"]: "<<a[i]<<endl;

    } return 1;

}
int sorting (int b[],int n2)

{
    int i,j,k,l,temp;
    for(i=0;i<n2;i++)
    { for(j=0;j<n2-1-i;j++)
    {
        if(b[j]>b[j+1])
        {
            temp = b[j+1];
            b[j+1]=b[j];
            b[j]=temp;
        }
    }

    } return 0;
}


int output (int c[],int n3)
{  int i,j,k,l;
   //sorting(c,n3);
   cout<<endl<<"displaying sorted form:"<<endl<<endl;
   for(i=0;i<n3;i++)
   {
       cout<<"arr["<<i<<"]: "<<c[i]<<endl;
   } return 3;
}

int main ()

{
    int n;
    cout<<"n= ";
    cin>>n;
    int arr [n];
    input(arr,n);
    sorting(arr,n);
    output(arr,n);
    return 0;
}
//amar program duibar sort kore .3,2,1 ke sorting
//er bhitor ekbar kore 1,2,3 banay then output er bhitor
//abar kore jeita 1,2,3 e thake.
//output function er moddhe sorting na korleo hobe.
