//Insert First

//#include<iostream>
//using namespace std;
//
//struct node
//{
//    int data;
//    struct node* next;
//} typedef ND;
//
//ND* head = NULL;
//
//void insertFirst(int value)
//{
//    if(head == NULL)
//    {
//        head = new ND();
//        head->data = value;
//        head->next = NULL;
//    }
//    else{
//        ND* newItem = new ND();
//        newItem->data = value;
//        newItem->next = head;
//        head = newItem;
//    }
//}
//
//
//void printList(){
//    ND* temp = head;
//    while(temp != NULL){
//        cout<<temp->data<<"  ";
//        temp = temp->next;
//    }
//    cout<<endl;
//}
//
//int main()
//{
//    insertFirst(10);
//    printList();
//    insertFirst(20);
//    printList();
//    insertFirst(11);
//    printList();
//    insertFirst(411);
//    printList();
//
//
//    return 0;
//}
//


//Insert Last

//#include<iostream>
//using namespace std;
//
//struct node
//{
//    int data;
//    struct node* next;
//} typedef ND;
//
//ND* head = NULL;
//
//void insertLast(int value)
//{
//    if(head == NULL)
//    {
//        head = new ND();
//        head->data = value;
//        head->next = NULL;
//    }
//    else{
//        ND* newItem = new ND();
//        newItem->data = value;
//        newItem->next = NULL;
//
//        ND* temp = head;
//        while(temp->next != NULL){
//            temp = temp->next;
//        }
//        temp->next = newItem;
//
//    }
//}
//
//
//void printList(){
//    ND* temp = head;
//    while(temp != NULL){
//        cout<<temp->data<<"  ";
//        temp = temp->next;
//    }
//    cout<<endl;
//}
//
//int main()
//{
//    insertLast(10);
//    printList();
//    insertLast(20);
//    printList();
//    insertLast(11);
//    printList();
//    insertLast(411);
//    printList();
//
//
//    return 0;
//}


////Insert Position
//
//#include<iostream>
//using namespace std;
//
//
//
//struct node
//{
//    int data;
//    struct node* next;
//} typedef ND;
//
//ND* head = NULL;
//
//void insertPos(int target,int value)
//{
//    if(head == NULL)
//    {
//        cout<<"Not Found"<<endl;
//        return;
//    }
//    else
//    {
//        ND* newItem = new ND();
//        newItem->data = value;
//
//        ND* temp = head;
//        int flag = 0;
//        while(temp!= NULL)
//        {
//            if(temp->data==target)
//            {
//                flag = 1;
//                break;
//            }
//            temp = temp->next;
//        }
//        if(flag == 1)
//        {
//            newItem->next = temp->next;
//            temp->next = newItem;
//        }
//        else
//        {
//            cout<<"Not Found"<<endl;
//        }
//
//
//    }
//}
//
//void insertLast(int value)
//{
//    if(head == NULL)
//    {
//        head = new ND();
//        head->data = value;
//        head->next = NULL;
//    }
//    else
//    {
//        ND* newItem = new ND();
//        newItem->data = value;
//        newItem->next = NULL;
//
//        ND* temp = head;
//        while(temp->next != NULL)
//        {
//            temp = temp->next;
//        }
//        temp->next = newItem;
//
//    }
//}
//
//
//void printList()
//{
//    ND* temp = head;
//    while(temp != NULL)
//    {
//        cout<<temp->data<<"  ";
//        temp = temp->next;
//    }
//    cout<<endl;
//}
//
//int main()
//{
//    insertLast(10);
//    printList();
//    insertLast(20);
//    printList();
//    insertLast(11);
//    printList();
//    insertLast(411);
//    printList();
//    insertPos(10,22);
//    printList();
//    insertPos(111,19);
////    printList();
//
//
//    return 0;
//}




//Delete First


#include<iostream>
using namespace std;



struct node
{
    int data;
    struct node* next;
} typedef ND;

ND* head = NULL;



void insertLast(int value)
{
    if(head == NULL)
    {
        head = new ND();
        head->data = value;
        head->next = NULL;
    }
    else
    {
        ND* newItem = new ND();
        newItem->data = value;
        newItem->next = NULL;

        ND* temp = head;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newItem;

    }
}


void deleteFirst(){
    if(head == NULL)
        return;
    ND* temp = head;
    head = head->next;
    delete temp;

}


void deleteLast(){
    if(head == NULL){
        cout<<"NO elements exist in the list";
        return;
    }
    if(head->next == NULL){
        head = NULL;
        return;
    }
    ND* p = NULL;
    ND* t = head;
    while(t->next != NULL){
        p = t;
        t = t->next;
    }
    p->next = NULL;
    delete t;
}

void printList()
{
    ND* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next;
    }
    cout<<endl;
}

int main()
{
//    insertLast(10);
//    printList();
//    insertLast(20);
//    printList();
//    insertLast(11);
//    printList();
    insertLast(411);
    printList();+
    deleteLast();
    printList();



    return 0;
}
