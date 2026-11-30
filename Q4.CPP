#include<iostream>
using namespace std;

// 4. Write a program to reverse a linked list. 
// Input: 1->2->3->4->NULL  
// Output: 4->3->2->1->NULL 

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

void reverse()
{
    node* prev=NULL;
    node* curr=head;
    node* next=NULL;

    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    head=prev;
}

void display()
{
    node* temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL";
}

int main()
{
    insertEnd(1);
    insertEnd(2);
    insertEnd(3);
    insertEnd(4);

    reverse();

    display();

    return 0;
}