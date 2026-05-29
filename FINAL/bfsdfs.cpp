#include <iostream>
#include <queue>
#include <stack>
using namespace std;
#define v 6
   void ini (int adj[][v])
   {
       for(int i=0;i<v;i++)
       {
           for(int j=0;j<v;j++)
           {
               adj[i][j]=0;
           }
       }
   }
   void addedge(int adj[][v],int d,int s)
   {
       adj[d][s]=1;
       adj[s][d]=1;
   }
   void display(int adj[][v])
   {
       for(int i=0;i<v;i++)
       {  cout<<i<<":";
           for(int j=0;j<v;j++)
           {
               cout<<adj[i][j];
           } cout<<endl;
       }
   }


   void bfs(int adj[][v])
   {
       bool visit[v]={false};
       queue<int>q;
       for(int i=0;i<v;i++)
       {
           if(!visit[i])
           {
               q.push(i);
               visit[i]=true;
               while(!q.empty())
               {
                   int s= q.front();
                   q.pop();
                   cout<<s;



           for(int j=0;j<v;j++)
           {
               if(adj[s][j]==1&&!visit[j])
               {
                   q.push(j);
                   visit[j]=true;
               }
           }
       }
   } } }


   void dfs(int adj[][v])
   {
       bool visit[v]={false};
       stack<int>st;
       for(int i=0;i<v;i++)
       {
           if(!visit[i])
           {
               st.push(i);
               while(!st.empty())
               {
                   int s = st.top();
                   st.pop();
                   if(!visit[s])
                   {

                   visit[s]=true;
                   cout<<s<<" ";
                   for(int j=v-1;j>=0;j--)
                   {
                      if(adj[s][j]==1&&!visit[j])
                      {
                          st.push(j);
                      }

                   } } } } } }





