#include<iostream>
using namespace std;

class node{
    public:

    int data;
    node* next=NULL;
    node* head=NULL;

    void append(int d)
    {
        node* ptr= new node();
        ptr->data = d;
        if(head == NULL)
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

void dis()
{
    node* temp=head;
    cout<<endl;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL";
}

void prepend(int d)
{

    node* ptr = new node();
    ptr->data = d;

    if(head == NULL)
    {
        head = ptr;
    }

    else 
    {
        node* temp=head;
            ptr->next=head->next;
            
             head=ptr;
            ptr=temp;
              head->next=ptr;
        
    }
}
void deleteNode(int val)
{
    node* delNode;
    node* temp=head;
    if(val==head->data)
    {
        delNode=head;
        head=head->next;
        delete delNode;

    }
    else{

     
    while(temp->next->data!=val)
    {
        temp=temp->next;
    }
    delNode=temp->next;
    temp->next=temp->next->next;
    delete delNode;
    }
}


};


int main()
{

    node n;
    n.append(1);
    n.append(2);
    n.append(3);
    n.prepend(0);
   
    n.dis();
  n.deleteNode(2);
  n.dis();  
}