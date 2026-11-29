#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;

};

Node *head=nullptr;

int main()
{

 Node *newNode = new Node;
 int value=10;
 newNode->data=value;
 newNode->next=head;
 head=newNode;
cout<<head->data;
 return 0;
}