#include <iostream>
using namespace std;
struct node
{
    int value;
    struct node* next;

} typedef n;
n* head = NULL;
n* last = NULL;
int inf(int num)
{
    if(head==NULL)
    {
        n* newb = new n();
        newb->value=num;
        newb->next=newb;
        head=newb;
        last=newb;
    }
    else
    {
        n* nbox = new n();
        nbox->value=num;
        nbox->next=head;
        last->next=nbox;
        head=nbox;
    }
}

int inl(int num)
{
    if(head==NULL)
    {
        n* nbox = new n();
        nbox->value=num;
        nbox->next=nbox;
        head=nbox;
        last=nbox;

    }
    else
    {
        n* nbox = new n();
        nbox->value=num;
        last->next=nbox;
        nbox->next=head;
        last=nbox;

    }
}

void print()

{
    if(head==NULL)
    {
        return;
    }
    else
    {
        n* temp=head;
        while(temp->next!=head)
        {
            cout<<temp->value<<" ";
            temp=temp->next;
        } cout<<temp->value<<" ";
    }
}
int main()
{
    inf(50);
    inf(40);
    inf(30);
    inf(20);
    inf(10);
    print();
}
