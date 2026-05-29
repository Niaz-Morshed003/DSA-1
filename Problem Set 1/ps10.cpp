#include <iostream>
using namespace std;
int main ()

{

    int i,j,k,l,m,n;
    cout<<"n = ";
    cin>>n;
    int st[n], fi[n];
    cout<<endl<<"taking elements"<<endl;
    for(i=0;i<n;i++)
    {
        cin>>st[i];
        cin>>fi[i];
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            int du1= fi[j]-st[j];
            int du2 = fi[j+1]-st[j+1];
            if(du1>du2)
            {
                int temp = st[j];
                st[j]=st[j+1];
                st[j+1]=temp;

                temp = fi[j];
                fi[j]=fi[j+1];
                fi[j+1]=temp;
            }
        }
    }


    cout<<endl<<"sorted duration : "<<endl;
    for(i=0;i<n;i++)
    {
        cout<<endl<<"("<<st[i]<<","<<fi[i]<<")"<<endl;
    }
}
