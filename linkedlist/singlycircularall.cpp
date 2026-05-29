#include <iostream>
using namespace std;
struct node
{
    int value;
    struct node* next;
} typedef n;
n* head = NULL;
int inf (int num)
{
    if(head==NULL)
    {
        head = new n();
        head->value=num;
        head->next=head;

    }
    else
    {
        n* nbox = new n();
        nbox->value=num;
        nbox->next=head;
        head=nbox;
        n* temp=head;
        while(temp->next!=head)
        {
            temp=temp->next;
        }
        temp->next=head;
    } return 1;
}
void print ()
{
    if(head==NULL)
    {
        return ;
    }
    else
    {
        n* temp = head;
        while(temp->next!=head)
        {
            cout<<temp->value<<endl;
            temp=temp->next;
        }
        cout<<temp->value<<endl;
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
