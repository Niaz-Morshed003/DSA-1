#include <iostream>
using namespace std;
struct node
{
    int value;
    struct node* next;
    struct node*prev;

}typedef nn;
nn* head = NULL;
nn*last=NULL;
int inf (int num)
{
    if(head==NULL)
    {
        nn* nbox = new nn();

        nbox->value=num;
        nbox->next=NULL;
        nbox->prev=NULL;
        last=nbox;
        head=nbox;return 0;
    }
    else {nn* nbox = new nn();
    nbox->value=num;
    nbox->next=head;
    nbox->prev=NULL;
    head->prev=nbox;
    head=nbox;return 0;}
}
void print()
{
    if(head==NULL)
    {
        return ;
    }
    nn* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->value<<endl;
        temp=temp->next;
    }
}
int inl(int num)
{
    if(head==NULL)
    {
        head=new nn();
        head->value=num;
        head->next=NULL;
        head->prev=NULL;
        last=head;return 0;
    }
    else
    {
        nn* nbox = new nn();
         nbox->value=num;
         nn*temp=head;
         while(temp->next!=NULL)
         {
             temp=temp->next;
         }
         nbox->next=NULL;
         nbox->prev=last;
         last->next=nbox;
         last=nbox; return 0;
    }
}
int inm(int num,int tar)
{
    if(head==NULL)
    {
        head=new nn();
        head->value=num;
        head->next=NULL;
        head->prev=NULL;
        last=head;
        return 0;
    }
    else
    {
        nn* nbox = new nn();
        nbox->value=num;
        nn* temp=head;
        nn*t;
        while(temp->next!=NULL)
        { if(temp->next->value==tar)
            {t=temp;
            temp=temp->next;break;}
            else {temp=temp->next;}
        }
        nbox->next=temp;
        nbox->prev=t;
        t->next=nbox;
        temp->prev=nbox;
    }
}

void delf()
{
    if(head==NULL)
    {
        return ;
    }
    else
    {
        head->next->prev=NULL;
        nn*temp=head;
        head=head->next;
        delete temp;
    }
}

void dell()
{
    if(head==NULL)
    {
        return;
    }
    else
    {
        nn* temp = head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->prev->next=NULL;
        last=temp->prev;
        delete temp;
    }
}

int delm(int tar)
{
    if(head==NULL)
    {
        return 0;
    }
    else
    {
        nn* temp = head;int flag=0;
        while(temp->next!=NULL)
        {
            if (temp->next->value==tar)
            { flag=1;
               temp=temp->next;
               break;

            }
            else
            {
                temp=temp->next;
            }
        }
        if(flag==1)
        {
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            delete temp;
        }
        else
        {
            cout<<endl<<"not found"<<endl;
        }
    }
}

void printr()
{
    if(head==NULL)
     {return;}
     else
     {
         nn* temp = last;
         while(temp!=NULL)
         {
             cout<<temp->value<<" ";
             temp=temp->prev;
         }
     }
}

int delmm(int target)
{
    if(head==NULL)
    {
        return 0;
    }
    else{
        struct node* t1;
        struct node* t2=head;
        struct node* t3;
        while(t2->next->value!=target)
        {
            t1=t2;
            t2=t2->next;
            t3=t2->next;
        }
        t1->next=t3->next;
        t3->next->prev=t1;
        delete t2;
        delete t3;
    }
}
int delman(int tar)
{
    if(head==NULL)
    {
        return 0;
    }
    else
    { nn*temp=head;
    nn* t1;
    while(temp!=NULL)
    {
        if(temp->value==tar)
        {
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            t1=temp;
            temp=temp->next;
            delete t1;
        }
        else{
            temp=temp->next;
        }
    }

    }  }

    int bring(int tar)
{
    if(head==NULL)
    {
        return 0;
    }
    else
    { nn*temp=head;
    nn* t1;
    while(temp!=NULL)
    {
        if(temp->value==tar)
        {
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            t1=temp;

            t1->next=head;
            t1->prev=NULL;
            head=t1;
            break;
        }
        else{
            temp=temp->next;
        }
    }

    }  }

    int ind(int tar)
    {
        nn*temp=head;
        nn* t;
        while(temp!=NULL)
        {
            if(temp->next->value==tar)
            {
                t=temp;
                temp=temp->next;
                t->next=temp->next;
                delete temp;
                nn* nbox=new nn();
                nbox->value=68;
                nbox->next=t->next;
                t->next=nbox;
                break;

            }
            else
            {
                temp=temp->next;
            }
        }
    }

    void oddp()
    {
        nn* temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        while(temp!=head)
        {
            if(temp->value%2!=0)
            {
                cout<<temp->value<<" ";
            }
            temp=temp->prev;
        }
        if(temp->value%2!=0)
            cout<<temp->value<<" ";
    }
    int sm(int num)
    { int countt=0;
        nn*temp=head;
        while(temp!=NULL)
        {
            temp=temp->next;
            countt++;
        }
        int k=countt/2;
        temp=head;
        for(int i =0;i<k;i++)
        {
            temp=temp->next;
        }
        nn* t;
        t=temp->prev;
        nn* nbox=new nn();
        nbox->value=num;
        t->next=nbox;
        nbox->next=temp;
        temp->prev=nbox;
        nbox->prev=t;

    }

    int smm(int num)
    { int countt=0;
        nn*temp=head;
        while(temp!=NULL)
        {
            temp=temp->next;
            countt++;
        }
        int k=countt/2;
        temp=head;
        for(int i =0;i<k;i++)
        {
            temp=temp->next;
        }
        nn* t;
        t=temp->next;
        nn* nbox=new nn();
        nbox->value=num;
        temp->next=nbox;
        nbox->next=t;
        t->prev=nbox;
        nbox->prev=temp;

    }

    void mid241a()
    {
        nn* temp=head;
        nn*t;

        int c=0;
        while(temp!=NULL)
        {
            temp=temp->next;
            c++;

        }
        int k=c/2;
        temp=head;
        for(int i=0;i<k;i++)
        {
            t=temp;
            temp=temp->next;
        }
        t->prev->next=temp->next;
        temp->next->prev=t->prev;
        delete t;
        delete temp;

    }
    int mid242_2i(int tar)
    {
        nn* temp=head;
        nn*t;
        while(temp!=NULL)
        {
            if(temp->value==tar)
            {
                temp->prev->next=temp->next;
                temp->next->prev=temp->prev;
                t=temp;
            temp=temp->next;
            delete t;
            }
            else
            {
                temp=temp->next;
            }
        }
    }

    void mid242_2ii()
    {
        nn*temp=head;
        nn*t;
        int c=0;
        while(temp!=NULL)
        {
            temp=temp->next;
            c++;
        }
        int k=c/2;
        temp=head;
        for(int i=0;i<k;i++)
        {
            temp=temp->next;
        }
        t=temp;
        temp->next->prev=temp->prev;
        temp->prev->next=temp->next;
        t->next=head;
        t->prev=NULL;
        head=t;
        //delete temp;
    }

    void mid251_4b()
    {
        nn* temp=head;
        nn* t;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        while(temp->prev!=head)
        {
            if(temp->value%2!=0)
            {
                cout<<temp->value<<" ";
            }
            temp=temp->prev;
        }
        if(temp->value%2!=0)
            cout<<temp->value<<" ";
    }

    void ass1()
    {
        nn* temp=head;
        int small=head->value;
        while(temp!=NULL)
        {
            if(temp->value<small)
            {
                small=temp->value;
            }
            temp=temp->next;
        }
        cout<<"smallest= "<<small;
         temp=head;
        int max=head->value;
        while(temp!=NULL)
        {
            if(temp->value>max)
            {
                max=temp->value;
            }
            temp=temp->next;
        }
        cout<<" highest= "<<max;


    }

    void ass2()
    {
        nn*temp=head;
        nn*t;
        while(temp!=NULL)
        {
            if(temp->value%2!=0&&temp->next!=NULL&&temp!=head)
            {
                t=temp;
                temp=temp->next;
                t->prev->next=t->next;
                t->next->prev=t->prev;
                delete t;
            }
            else if (temp->value%2!=0&&temp->next==NULL)
            {
                t=temp;
                temp=temp->next;
                t->prev->next=NULL;
                delete t;
            }
            else if (temp->value%2!=0&&temp==head)
            {
                t=temp;
                temp=temp->next;

                t->next->prev=NULL;
                head=t->next;
                delete t;
            }

            else{
                temp=temp->next;
            }
        }

    }

    void ass3()
    {
        nn*t;
        nn*temp=head;
        while(temp->next!=NULL)
        {
            t=temp;
            temp=temp->next;
        }
        temp->next=head->next;
        temp->prev=NULL;
        t->next=head;
        head->next=NULL;
        head=temp;
    }

int main ()
{
    inl(28);
    inl(83);
    inl(50);
inl(36);
inl(32);
inl(32);
inl(32);
inl(37);
inl(63);
    print();
    cout<<endl;
    //printr();
//inl(40);
//inl(50);
//inl(60);
//print();
cout<<endl;
//ind(47);
//print();
//oddp();

//mid241a();
//smm(78);
//mid242_2i(32);
//mid242_2ii();
//mid251_4b();
//print();
//ass1();
//ass2();
ass3();
print();
}
