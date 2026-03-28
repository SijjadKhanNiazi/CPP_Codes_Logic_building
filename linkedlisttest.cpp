#include<iostream>
using namespace std;

class node{

    public:
    int data;
    node* next;
    node* head = NULL;

    void append(int val)
    {
        node* n = new node();
        n->data=val;
        
        if(head==NULL)
        {
            head=n;
        }

        else {
            node* temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=n;
        }
    }

    void prepend(int val)
    {
        node* ptr = new node();
        ptr->data=val;
        if(head==NULL)
        {
            head=ptr;
        }

        else{

            node* temp=head;
            ptr->next=head->next;
            
             head=ptr;
            ptr=temp;
            head->next=ptr;

        }
    }

    void dis()
    {
        node* temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }
};


int main()
{
    node n;
     
    n.prepend(6);
    n.prepend(8);
    n.dis();
}