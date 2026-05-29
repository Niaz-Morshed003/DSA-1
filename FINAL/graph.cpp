#include <iostream>
using namespace std;
int v;
int graph [100][100];
void ini()
{
    for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            graph[i][j]=0;
        }
    }
}
void display()
{  for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            cout<<graph[i][j]<<" ";
        } cout<<endl;
    }

}

int main ()
{
    cout<<"V= ";
    cin>>v;
    ini();

    graph[v][v];
    for (int i=0;i<v;i++)
    {
        for(int j=i+1;j<v;j++)
        {
           cout<<char(i+65)<<"->"<<char(j+65)<<":";
           cin>>graph[i][j];
           graph[j][i]=graph[i][j];
        }
    } display();
}
