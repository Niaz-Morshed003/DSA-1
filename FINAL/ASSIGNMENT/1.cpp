#include <iostream>
#include <queue>
using namespace std;

int a[9][9];
int b[9];
int c[9];

 void in() {
  for(int i=0;i<9;i++){
  for(int j=0;j<9;j++){
  a[i][j]=0;
  }}}


void add(int x,int y){
      a[x][y]=1;
     a[y][x]=1;
}

  int minedge(int s,int e){
 for(int i=0;i<9;i++){b[i]=0;c[i]=0;}
 bool d[9]={0};
  queue<int> q;
   q.push(s);
  d[s]=1;
   b[s]=0;
  while(!q.empty()){
  int t=q.front();q.pop();
  if(t==e)return b[t];
  for(int i=0;i<9;i++){
  if(a[t][i]==1 && d[i]==0){
  d[i]=1;b[i]=b[t]+1;
  q.push(i);

}}}


  return -1;
}

int main(){
in();
add(0,1);

add(0,7);

    add(1,2);
  add(2,3);
   add(2,5);
  add(2,8);
 add(3,4);
add(3,5);
 add(4,5);
add(5,6);
  add(6,7);
add(7,8);

cout << "min edge 0 5="<<minedge(0,5)<< endl;
  cout<< "min edge 3 8="<< minedge(3,8)<< endl;
cout<<"min edge 2 6=" << minedge(2,6) <<endl;
}

