
#include <iostream>
using namespace std;
struct node
{
    int num;
    struct node* next;
}typedef nn;
nn* head = NULL;
int inf(int value)
{
    if(head==NULL)
    {
        head = new nn();
        head->num=value;
        head->next=NULL;
    }
    else {
        nn* nbox = new nn();
        nbox->num=value;
        nbox->next=head;
        head=nbox;
    } return 0;
}
 int inl (int value)
{
    if(head==NULL)
    {
        head = new nn();
        head->num=value;
        head->next=NULL;
    }
    else
    {
        nn* nbox = new nn();
        nbox->num=value;
        nn* temp = head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=nbox;
        nbox->next=NULL;
    } return 0;
}

int inm(int target,int value)
{
    if(head==NULL)
    {
        head = new nn();
        head->num=value;
        head->next=NULL;
    }
    else{ int flag = 0;
        nn* nbox = new nn();
        nbox->num=value;
        nn* temp = head;
        while(temp->next!=NULL)
        {
            if(temp->next->num==target)
            {
               flag = 1;break;
            } temp=temp->next;
        } if(flag==1)
        {
            nbox->next=temp->next;
            temp->next=nbox;
        } else cout<<"not found"<<endl;
    } return 0;
}

void print ()

{



    if(head==NULL)
    {
        return;
    }
    else
    {
        nn* temp = head;
        while(temp!=NULL)
        {
            cout<<temp->num<<endl;
            temp=temp->next;
        }
    }

}
void delf()
{ if(head==NULL) return;
    nn* temp = head;

    head=head->next;
    delete temp;
}

void dell()
{
    if(head==NULL) return;
    else{
        nn* temp = head;
        nn* t;
        while (temp->next!=NULL)
        {
            t=temp;
            temp=temp->next;
        }
        t->next=NULL;
        delete temp;
    }
}


int delm (int target)
{
  if(head==NULL)
  {
      return 0;
  }
  else
  { int flag=0;
      nn* t;
      nn* temp = head;
      while(temp->next!=NULL)
      {
          if(temp->next->num==target)
          {
              flag=1;
              t=temp;
              temp=temp->next;
              break;
          }
          else {t=temp;
              temp=temp->next;}
      }
      if(flag==1)
      {cout<<"found"<<endl;t->next=temp->next;
      delete temp;}
      else cout<<"not found"<<endl;
  }


}

int swapp()
{
    if(head==NULL)
    {
        return 0;
    }
    else
    { nn* temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
       temp->next=head;
       head->next=NULL;
       head=temp;
    }
}
int ind(int tar)
    {
        nn*temp=head;
        nn* t;
        while(temp!=NULL)
        {
            if(temp->next->num==tar)
            {
                t=temp;
                temp=temp->next;
                t->next=temp->next;
                delete temp;
                nn* nbox=new nn();
                nbox->num=68;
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

    int keyy(int key)
    {
        nn* temp=head;
        nn*t;
        nn* nbox=new nn();
        nbox->num=key;
        while(temp!=NULL)
        {
            if(temp->next->num>key)
            {
                t=temp;
                temp=temp->next;
                nbox->next=temp;
                t->next=nbox;
                break;
            }
            temp=temp->next;
        }
    }


    int sm(int value)
    {
        nn* nbox=new nn();
       nbox->num=value;
       nn*temp=head;
       nn*t;
       int c=0;
       while(temp!=NULL)
       { temp=temp->next;
          c++;
       }
       int k=c/2;
       temp=head;
       for(int i=0;i<k;i++)
       {
           t=temp;
           temp=temp->next;
       }
       t->next=nbox;
       nbox->next=temp;
    }


    int smm(int value)
    {
        nn* nbox=new nn();
       nbox->num=value;
       nn*temp=head;
       int c=0;
       while(temp!=NULL)
       { temp=temp->next;
          c++;
       }
       int k=c/2;
       temp=head;
       for(int i=0;i<k;i++)
       {

           temp=temp->next;
       }
       nn*t;
       t=temp->next;
      temp->next=nbox;
      nbox->next=t;
    }
void mid242_3()
{ nn*t;
    nn*temp=head;
    while(temp->next!=NULL)
    { t=temp;
        temp=temp->next;

    }
    temp->next=head->next;
    head->next=NULL;
    t->next=head;
    head=temp;



}

int mid251_4a(int tar)
{
    nn*t;
    nn*temp=head;
    while(temp->next->num!=tar)
    {
        temp=temp->next;
    }
    t=temp;
    temp=temp->next;
    t->next=temp->next;
    delete temp;
    nn* nbox=new nn();
    nbox->num=99;
    nbox->next=t->next;
    t->next=nbox;
}
int main ()
{
//    inf(10);
//    inf(20);
//    inf(30);
//    inf(40);inf(50);
//    print();
 inl(10);
    inl(20);
    inl(30);
    inl(40);inl(50);
    inl(60);inm(40,75);
    //delm(60);
    print();
    //delm(50);
    //swapp();
    cout<<endl;
    //ind(60);
    //sm(78);
    //smm(78);
    //mid242_3();
      mid251_4a(40);
    print();

}
