#include <iostream>
using namespace std;
void print(int a[],int n)
{
    if (n==0 )
        return;
        cout<<a[n-1];
    return print(a,n-1);
}

int main ()
{
    int n =5;
    int a[n]={2,3,4,6,7};
    print(a,n);
}

