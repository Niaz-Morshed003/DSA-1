#include <iostream>
using namespace std;
int sum(int a[],int n)
{
    if (n==0 )
        return 0;
    return a[n-1]+sum(a,n-1);
}

int main ()
{
    int n =5;
    int a[n]={2,3,4,6,7};
    int r = sum(a,n);
    cout<<r;
}
