#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node* head = NULL;

    void append(int val) {
        node* ptr = new node();
        ptr->data = val;
        if (head == NULL) {
            head = ptr;
        }
        else {
            node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = ptr;
        }
    }

    void display() {
        node* temp = head;
        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    node n1;
    n1.append(55);
    n1.append(56);
    n1.display();

    return 0;
}
