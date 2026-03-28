#include<iostream>
using namespace std;
class node 
{
    public:
    int data;
    node* next;
    node* head = NULL;

    void append(int d)
    {
        node* ptr = new node();
        ptr->data= d;
        if( head == NULL)
        {
            head = ptr;
        }

        else 
        {
            node* temp = head;
            while(temp->next != NULL)
            {
                temp=temp->next;
            }

            temp->next = ptr;
        }

    }
     void prepend(int d)
        {
            node* ptr = new node();
            ptr->data=d;
            if(head == NULL)
            {
                head = ptr;
            }

            else 
            {
                node* temp=head;
                ptr->next = head->next;
                head=ptr;
                ptr=temp;
                head->next = ptr;
            }
        }

        void dis()
        {
            node* temp=head;
            while(temp != NULL)
            {
                cout<<temp->data<<" ";
                temp=temp->next;
            }

            cout<<"NULL";
        }
    }
};


int main()
{

    node n;
    n.append(1);
    n.append(2);
    n.prepend(0);
    n.dis();
}

