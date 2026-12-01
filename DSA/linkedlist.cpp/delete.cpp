// Q.program to impliment linked list delete operation
//deletion at start
//deletion at position
//deletion at end

#include<iostream>
using namespace std;

struct Node{    //creates a structure with named Node
   int data;    //stores the value of node 
   Node *next;  //stores the address of next node
};

Node *head=NULL;
// function to insert node at the end
void insertEnd()
{
   int value;
   cout<<"Enter value to insert: ";
   cin>>value;;

   Node *newNode =new Node;
   newNode->data=value;
   newNode->next=NULL;

   if(head==NULL)
   {
    head=newNode;

   }
   else
   {
    Node *temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newNode;
   }
}
// deletion at beginning

void deleteAtBeginning()
{
    if(head==NULL)
    {
        cout<<"list is empty";
    }
    else
    {
        Node *temp=head;
        head=head->next;
        free(temp);
    }
}
void deleteAtPosition()
{  
    int pos;
    
    if(head==NULL)
    {
        cout<<"Empty linked list";
        return;
    }
    cout<<"enter position Index start from 0 :";
    cin>>pos;
    

    if(pos<0)
    {
        cout<<"Invalid Position\n";
    }

    if(pos==0)
    {
        deleteAtBeginning();
    }

    Node *temp=head;
    for(int i=0 ; i<pos-1 && temp!= NULL ;i++)   // to exclude last node
    {
        temp=temp->next;    //we get temp as pos-1 node
    }

    if(temp==NULL || temp->next==NULL)
    {
        cout<<"Invalid Position\n";
    }
    else
    {
        Node *del=temp->next;
        temp->next=temp->next->next;
        free(del);
        cout<<"Node is deleted at Position "<<pos<<"\n"<<endl;
    }
    
}

void deleteAtEnd()
{
    int pos;
    if(head==NULL)
    {
        cout<<"EMPTY\n";

    }
    else if(head->next==NULL)
    {
        delete head;
        head=NULL;

    }
    else
    {
        Node *temp=head;
        while(temp->next->next !=NULL)
        {
            temp=temp->next;
        }
        delete temp->next;
        temp->next=NULL;
        cout<<"node deleted at end \n";
    }
}

void display()
{
    Node *temp=head;
    if(head==NULL)
    {
        cout<<"empty list";

    }
    else
    {
       while(temp !=NULL)
       {
           cout<<temp->data<<"->";
           temp=temp->next;
       }
       cout<<"NULL\n";
    }
}
int main()
{
   insertEnd(); 
   insertEnd(); 
   insertEnd(); 
   insertEnd(); 
   insertEnd(); 

   deleteAtBeginning();
   cout<<"after deletion at beginning :\n";
   display();
   deleteAtPosition();
   cout<<"after deletion at position :\n";
   display();
   cout<<"after deletion at position\n";
   deleteAtEnd();

   display();

   return 0;
}
