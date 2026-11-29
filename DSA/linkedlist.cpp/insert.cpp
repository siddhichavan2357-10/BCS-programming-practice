// Q.program to impliment linked list and insertion operation
//insertion at start
//insertion at position
//insertion at end

#include<iostream>
using namespace std;

struct Node{    //creates a structure with named Node
   int data;    //stores the value of node 
   Node *next;  //stores the address of next node
};

//head is a ptr that stores the address of first node
//head=Null  indicates linked list is empty

Node *head=nullptr;   


void insertBeginning(int value)
{
    Node *newNode = new Node;    //crete a new node
    newNode->data=value;       //stores given value
    newNode->next=head;       //connects new node to the pre first node
    head=newNode;             //update head as new node
}

void insertPosition(int value,int pos)
{
    Node *newNode = new Node;
    newNode->data=value;

    if(pos==1)
    {
        newNode->next=head;
        head=newNode;
    }

    Node *temp=head;
    for(int i=1;i<pos-1 && temp!=NULL;i++)
    {
        temp=temp->next;
    }
    if (temp==NULL)
    {
      cout<<"invalid Position";
      delete newNode;
      return;
    }
    newNode->next=temp->next;
    temp->next = newNode;

}


void insertEnd(int value)
{
    Node *newNode = new Node;
    newNode->data=value;
    newNode->next=NULL;

    if(head==NULL)
    {
        head=newNode;
        
    }
    else
    {

    
    Node *temp=head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next=newNode;
    }

}
void display()
{
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"-->";
        temp=temp->next;
    }
    cout<<"NULL";
}
int main()
{
    int choice ,value,pos;

    do
    {
      cout<<"\n1.insret at begginig";
      cout<<"\n2.insert at Position";
      cout<<"\n3.insert at end";
      cout<<"\n4.Display";
      cout<<"\n5. exit";
      cout<<"\nEnter chioce: ";
      cin>>choice;

      switch(choice)
      {
        case 1:
            cout<<"enter value\n";
            cin>>value;
            insertBeginning(value);
            break;
        
        case 2:
             cout<<"enter value: ";
            cin>>value;
            cout<<"enter position: ";
            cin>>pos;
            insertPosition(value,pos);
            break;

        case 3:
            cout<<"enter value";
            cin>>value;
            insertEnd(value);
            break;
        
        case 4:
             display();
             break;
        case 5:
            cout<<"program exited";
            break;

        default:
            cout<<"invalid chioce";
      }
      
    }
    while(choice>0 && choice<5);
    return 0;


}