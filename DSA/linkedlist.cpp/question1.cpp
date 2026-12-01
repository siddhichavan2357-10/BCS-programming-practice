// Q.Delete alternate element from the link list starting from the second elenemt
//  e.g even => 1->2->3->4->NULL
// output 1->3->NULL

// e.g odd => 1->2->3->4->5->NULL
// output 1->3->5->NULL

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};
Node *head=NULL;

void insertAtBeginnig()
{
    int val;
    cout<<"enter value: ";
    cin>>val;
 
     Node *newNode =new Node();
     newNode->data=val;
     newNode->next=head;
     head=newNode;
}

void deleteAlternativeNode()
{
    Node *temp=head;
    if( temp == NULL)
    {
        cout<<"Empty linked list\n";
    }
    else
    {
        Node *del;
        while(temp !=NULL && temp->next != NULL)
        {
          del=temp->next;
          temp->next=temp->next->next;
          free(del);
          temp=temp->next;
           
        }
    }
    
}

void display()
{
    Node *temp=head;

    if(temp==NULL)
    {
        cout<<"empty list";
    }
    else
    {
        while(temp  != NULL)
        {
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL";
    }
}

int main()
{
   int n;
    cout<<"enter sixe of linked list:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
       insertAtBeginnig();
  
    }
       
   deleteAlternativeNode();
        
   display();
  
  return 0;

}