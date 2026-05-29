#include <iostream>
using namespace std;
struct node {

   int value;//ekta node er value bhag
   struct node* next;//ekta node er address bhag
}typedef cnn;
cnn* head = NULL; //head declare kore null kore dilam
int insertlast(int digit)
{
    if(head==NULL)
    {
        head = new cnn ();//head name er box banalam
        head->value=digit;
        head->next=NULL;//1ta node thakle porer address to null e hobe
    }

    else{

        cnn* newbox = new cnn();
        newbox->value=digit;
        //newbox->next=NULL;//shesh e kono box insert korle oi box er por ar kichu thakee na so null
  cnn* temp = head;
     while(temp->next!=NULL)
        {
          temp=temp->next;
        }
        temp->next=newbox;
        newbox->next=NULL;
      }
}
void print ()
{
    cnn* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->value<<" ";
        temp=temp->next;

    }
}

int main ()
{
    insertlast(200);
    print();
    insertlast(300);
    print();
    insertlast(400);
    print();
    insertlast(500);
    print();
    insertlast(600);
    print();


}
