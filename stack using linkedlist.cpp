#include <iostream>
#include <string>

class Student {
public:
    std::string name;
    int marks;

    Student(const std::string& n, int m) : name(n), marks(m) {}
};

class Stack {
private:
    class Node {
    public:
        Student data;
        Node* next;

        Node(const Student& s) : data(s), next(nullptr) {}
    };

    Node* top;

public:
    Stack() : top(nullptr) {}

    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    bool isEmpty() const {
        return top == nullptr;
    }

    void push(const Student& s) {
        Node* newNode = new Node(s);
        newNode->next = top;
        top = newNode;
    }

    void pop() {
        if (!isEmpty()) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    void displayAll() const {
        Node* current = top;
        while (current != nullptr) {
            std::cout << "Name: " << current->data.name << ", Marks: " << current->data.marks << std::endl;
            current = current->next;
        }
        std::cout << std::endl;
    }

    void sortStack() {
        if (isEmpty() || top->next == nullptr) {
            return; // Stack is empty or has only one element, no need to sort
        }

        Stack tempStack;

        while (!isEmpty()) {
            Student currentStudent = top->data;
            pop();

            // Insert students in descending order into tempStack
            while (!tempStack.isEmpty() && currentStudent.marks > tempStack.top->data.marks) {
                push(tempStack.top->data);
                tempStack.pop();
            }

            tempStack.push(currentStudent);
        }

        // Copy the sorted elements back to the original stack
        while (!tempStack.isEmpty()) {
            push(tempStack.top->data);
            tempStack.pop();
        }
    }

    void displayTop3() {
        sortStack(); // Sort the stack in descending order before displaying top 3

        Stack tempStack;
        int position = 1;
        while (position <= 3 && !isEmpty()) {
            const Student& currentStudent = top->data;
            tempStack.push(currentStudent);
            std::cout << "Position " << position << ": Name: " << currentStudent.name << ", Marks: " << currentStudent.marks << std::endl;
            pop();
            position++;
        }

        // Restore the original stack
        while (!tempStack.isEmpty()) {
            push(tempStack.top->data);
            tempStack.pop();
        }

        std::cout << std::endl;
    }
};

int main() {
    Stack studentStack;

    while (true) {
        std::cout << "Choose an operation:" << std::endl;
        std::cout << "1. Add a student\n2. Remove a student\n3. Display all students\n4. Display top 3 positions\n5. Exit" << std::endl;

        int choice;
        std::cin >> choice;

        switch (choice) {
            case 1: {
                std::string name;
                int marks;
                std::cout << "Enter student name: ";
                std::cin >> name;
                std::cout << "Enter marks: ";
                std::cin >> marks;
                studentStack.push(Student(name, marks));
                break;
            }
            case 2:
                studentStack.pop();
                break;
            case 3:
                studentStack.displayAll();
                break;
            case 4:
                studentStack.displayTop3();
                break;
            case 5:
                return 0;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    }

    return 0;
}