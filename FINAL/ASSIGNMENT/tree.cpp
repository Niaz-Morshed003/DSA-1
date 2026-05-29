#include<iostream>
using namespace std;
struct treenode{
     int value;
     struct treenode* left;
     struct treenode* right;}typedef n;

     n* create(int v)
     {
         n* root = new n();
         if(root!=NULL)
         {
             root->value=v;
             root->left=NULL;
             root->right=NULL;
         }
         return root;
     }

     void preprint(n* root)
     {
         if(root==NULL)
         {
             cout<<"dusted";}
             else{
                cout<<root->value<<" ";
                cout<<"left";
                preprint(root->left);
                      cout<<"right";
                preprint(root->right);
             }
         }



          void inprint(n* root)
     {
         if(root==NULL)
         {
             cout<<"dusted";}
             else{

                cout<<"left";
                inprint(root->left);
                      cout<<root->value<<" ";
                      cout<<"right";
                inprint(root->right);
             }
         }
     }


     void postprint(n* root)
     {
         if(root==NULL)
         {
             cout<<"dusted";}
             else{

                cout<<"left";
                postprint(root->left);

                      cout<<"right";
                postprint(root->right);
                cout<<root->value<<" ";
             }
         }



     int main ()
     {


         n* root = create(10);
         n* n1 = create(11);
         n* n2 = create(12);
         n* n3 = create(13);
         n* n4 = create(14);
         n* n5 = create(15);
         n* n6 = create(16);

         root->left=n1;
         root->rigfht=n2;
         n1->left=n3;
         n1->right=n4;
         n2->left=n5;
         n2->right=n6;
         preprint(root);
         inprint(root);
         postprint(root);


     }
