#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next=NULL;
    node* head=NULL;

    void append(int val)
    {
        node* ptr = new node();
        ptr->data = val;
        if(head == NULL)
        {
            head = ptr;
        }
        else 
        {
            node* temp = head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            ptr=temp->next;

            
        }
    }

    void prepend(int val)
    {

        node* ptr=new node();
         
        ptr->data=val;
        if(head == NULL)
        {
            head = ptr;
        }

        else{

            
             node* temp=head ;
             
             
             ptr=temp;
             ptr=head->next;
             ptr->next=head->next;
             
             

        }

    }
    void del(int val)
    {
        node* temp=head;
        while(temp->next!=0)
        {
            if(temp->next->data==val)
            {
                temp=temp->next->next;
                delete temp->next;
            }
            temp=temp->next;
        }
    }

void dis(){

    node* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}

};


int main()
{
    node n;
    n.append(55);
    n.append(56);
    n.append(57);
    n.append(58);
    n.prepend(1);
    n.prepend(0);
    n.dis();
}