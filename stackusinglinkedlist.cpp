#include <iostream>
#include <cstdlib>

using namespace std;

struct Node {
    string name;
    int marks;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    Stack() : top(nullptr) {}

    void push() {
        Node* newNode = new Node;
        cout << "Enter student name: ";
        cin >> newNode->name;
        cout << "Enter marks: ";
        cin >> newNode->marks;

        newNode->next = top;
        top = newNode;

        cout << "Student data added to the stack.\n";
    }

    void pop() {
        if (top == nullptr) {
            cout << "Stack is empty.\n";
            return;
        }

        Node* temp = top;
        top = top->next;
        delete temp;

        cout << "Student removed from the stack.\n";
    }

    void displayAll() {
        if (top == nullptr) {
            cout << "Stack is empty.\n";
            return;
        }

        Node* current = top;
        cout << "Student data in the stack:\n";
        while (current != nullptr) {
            cout << "Name: " << current->name << ", Marks: " << current->marks << endl;
            current = current->next;
        }
    }

    void sortStudents() {
        if (top == nullptr || top->next == nullptr) {
            return;  
        }

        Node* current = top;
        Node* nextNode = nullptr;
        bool swapped;

        do {
            swapped = false;
            current = top;

            while (current->next != nullptr) {
                nextNode = current->next;

                if (current->marks < nextNode->marks) {
                    swap(current->marks, nextNode->marks);
                    swap(current->name, nextNode->name);
                    swapped = true;
                }

                current = current->next;
            }
        } while (swapped);
    }

    void displayTopThree() {
        sortStudents();

        if (top == nullptr) {
            cout << "Stack is empty.\n";
            return;
        }

        Node* current = top;
        cout << "Top three positions:\n";
        int position = 1;
        while (current != nullptr && position <= 3) {
            cout << "Position " << position << ": Name: " << current->name << ", Marks: " << current->marks << endl;
            current = current->next;
            position++;
        }
    }

    void clearScreen() {
        system("cls"); 
    }
};

int main() {
    Stack studentStack;

    while (true) {
        cout << "\n1. Add Student Data\n";
        cout << "2. Remove Student\n";
        cout << "3. Display All Students\n";
        cout << "4. Display Top Three Positions\n";
        cout << "5. Clear Screen\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                studentStack.push();
                break;

            case 2:
                studentStack.pop();
                break;

            case 3:
                studentStack.displayAll();
                break;

            case 4:
                studentStack.displayTopThree();
                break;

            case 5:
                studentStack.clearScreen();
                break;

            case 6:
                exit(0);

            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}
