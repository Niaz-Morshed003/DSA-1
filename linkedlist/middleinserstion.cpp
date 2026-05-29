#include <iostream>
using namespace std;
struct node
{
    int value;
    struct node* next;
}typedef nn;
nn* head = NULL;
int lastinsert(int dig)
{
    if (head==NULL)
    {
        head = new nn ();
        head->value=dig;
        head->next=NULL;
    }
    else{
        nn* nbox = new nn();
         nbox->value=dig;
         nn*temp = head;
         while(temp->next!=NULL)
         {
             temp=temp->next;
         }
         temp->next=nbox;
         nbox->next =NULL;
    }
}

void print ()
{
    nn* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->value<<" ";
        temp=temp->next;

    }
}
int middle (int digit,int target)
{int flag =0;nn* nbox = new nn(); nbox->value=digit;
    if (head==NULL)
        return 0;
    nn* temp = head;
    while(temp!=NULL)
    {
        if(temp->value==target)
        {
            flag=1;break;
        }
        temp=temp->next;
    }
    if(flag==1)
        {nbox->next=temp->next;
        temp->next=nbox;} else cout<<"not found";

}

int main ()
{
    lastinsert(55);
    lastinsert(65);
    lastinsert(75);
    lastinsert(85);
    lastinsert(95);
    middle(78,85);
    print();



}
//eta to targetr deya ache ,target er por korlam insert. target er agee korte hobe. position deya thakbe ,agee o poree insert korte hobe
