#include <iostream>
using namespace std;
int main ()
{ int a,b,c,d,e;
cout<<"d= ";
cin>>d;
int bar[d];
for(a=0;a<d;a++)
{
    cout<<"bar["<<a<<"]: ";
    cin>>bar[a];

}

for(a=1;a<d;a++)
{
    e=bar[a];
    for(b=a-1;b>=0&&bar[b]<e;b--)
    {
        bar[b+1]=bar[b];
    }
    bar[b+1]=e;
}
   cout<<endl<<"SORTED ARRAY : "<<endl<<endl;

   for(a=0;a<d;a++)
{
    cout<<"bar["<<a<<"]: "<<bar[a]<<endl;


}





}
