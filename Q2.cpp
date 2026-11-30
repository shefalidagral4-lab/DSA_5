#include<iostream>
using namespace std;

// 2. Write a program to count the number of occurrences of a given key in a singly linked  
// list and then delete all the occurrences. 
// Input: Linked List : 1->2->1->2->1->3->1 , key: 1  
// Output: Count: 4 , Updated Linked List: 2->2->3. 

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

int deleteOccurrences(int key)
{
    int count=0;

    while(head!=NULL && head->data==key)
    {
        node* temp=head;
        head=head->next;
        delete temp;
        count++;
    }

    node* temp=head;

    while(temp!=NULL && temp->next!=NULL)
    {
        if(temp->next->data==key)
        {
            node* del=temp->next;
            temp->next=del->next;
            delete del;
            count++;
        }
        else
        {
            temp=temp->next;
        }
    }

    return count;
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
    insertEnd(1);
    insertEnd(2);
    insertEnd(1);
    insertEnd(3);
    insertEnd(1);

    int key=1;
    int count=deleteOccurrences(key);

    cout<<"Count: "<<count<<endl;
    cout<<"Updated Linked List: ";
    display();

    return 0;
}