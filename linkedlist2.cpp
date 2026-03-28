#include<iostream>
using namespace std;

class node 
{
    public:
    int data;
    node* head=NULL;
    node* next=NULL;

    void append(int val)
{
    //node* head;
    node * ptr=new node();
    ptr->data=val;
    if(head == NULL)
    {
        head=ptr;
    }

    else 
    {
        node* temp=head;
        while(temp->next!=NULL)
        {
            temp->next=next;
        }
        temp->next=ptr;
    }

}

void display()
{
     
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL"<<endl;
}
};


int main()
{
    node n;
    n.append(1);
    n.append(2);
    n.display();
}
