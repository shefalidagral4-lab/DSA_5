#include<iostream>
using namespace std;

// 3. Write a program to find the middle of a linked list. 
// Input: 1->2->3->4->5 
// Output: 3 

struct node
{
    int data;
    node* next;
};

node* head=NULL;

void insertEnd(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
        return;
    }

    node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
}

int findMiddle()
{
    node* slow=head;
    node* fast=head;

    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
    }

    return slow->data;
}

int main()
{
    insertEnd(1);
    insertEnd(2);
    insertEnd(3);
    insertEnd(4);
    insertEnd(5);

    cout<<"Middle: "<<findMiddle();

    return 0;
}