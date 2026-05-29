#include <iostream>
using namespace std;


int x[10][10];
bool y[10];
int z;
int best=999;

void read(int n){

 for(int i=0;i<n;i++){
 for(int j=0;j<n;j++){
 cin>>x[i][j];
} }

void go(int now,int cost,int vis){ if(vis==z)
 {
 if(x[now][0]!=0)
{int t=cost+x[now][0];
 if(t<best)best=t;
}
 return;
}
   for(int i=0;i<z;i++){
    if(!y[i] && x[now][i]!=0){
  y[i]=1;go(i,cost+x[now][i],vis+1);

     y[i]=0;
}}}

  int main(){
 cin>>z;
  for(int i=0;i<z;i++)y[i]=0;
 read(z);
 y[0]=1;
 go(0,0,1);
 cout<<"best="<<best<<endl;
 }

