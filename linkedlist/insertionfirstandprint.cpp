#include <iostream>
using namespace std;
struct node {

int value;
struct node* next;} typedef nn;
nn* head = NULL;
int insertfirst(int digit)
{
    if(head==NULL)
    {
        //since head hocche null mane kono linked list e nei tai box banate hobe;
        head=new nn();//box banalam;
        head->value=digit;
        head->next=NULL;//karon matro ekta box so porer ghor null e hobe

    }
    else  {
        nn* newbox=new nn();//insertion er jonno notun box banalam
        newbox->value=digit;//new box e value dilam;
        newbox->next=head;//newbox jehetu head er agee so newbox er next hobe head
        head=newbox;//jehetu new box e first e,so newbox e hobe head
    }
}
void print ()
{
    nn* temp = head;
    while(temp!=NULL)
    {
        cout<<"printing nodes : "<<temp->value<<endl;
        temp=temp->next;
    }
}

int main ()
{
  insertfirst(10);
  print();
  insertfirst(50);
  print();
  insertfirst(100);
  print();
  insertfirst(200);
  print();
  insertfirst(300);
  print();

}

