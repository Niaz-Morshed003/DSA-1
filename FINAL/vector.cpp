#include <iostream>
#include <vector>
using namespace std;
void added (vector<char>adj[],char d,char s)
{
    adj[d-'A'+1].push_back(s);
    adj[s-'A'+1].push_back(d);
}
void display (vector<char>adj[],int v)
{
    for(int i=1;i<=v;i++)
    {
        cout<<char(i+64)<<"->";
        for(int j=0;j<adj[i].size();j++)
        {
            cout<<adj[i][j]<<",";
        } cout<<endl;
    }
}
int main ()
{
    int v = 4;
    vector<char>adj[v+1];


        added(adj,'A','B');
        added(adj,'A','C');
        added(adj,'C','D');
        added(adj,'B','D');
        display(adj,v);




}
