#include<iostream>
using namespace std;
class queue
{
int rare=-1,front=-1;
char arr[4],x;
public:

bool isEmpty()
{
if(front == -1 && rare == -1)
{
    return true;
}
else {
    return false;
}
}

bool isFul()
{
    if(rare == 4)
    {
        return true;
    }
    else {
        return false;
    }
}

void enqueue(int val)
{
    if(isFul())
    {
        cout<<"queue is full!";
    }
    else if(isEmpty())
    {
        front=0;
        rare=0;
        arr[rare]=val;
    }
    else
    {
        rare++;
        arr[rare]=val;
         
    }
}

int dequeue()
{
    if(isEmpty())
    {
        cout<<"queue is empty! ";
        return 0;
    }
    else if(front==rare)
    {
          x=arr[front];
        arr[front]=0;
        cout<<"you dequeue "<<x<<" value\n";
    }
    else 
    {
         
        x=arr[front];
        arr[front]=0;
        front++;
        cout<<"you dequeue "<<x<<" value\n";
    }
}
};


int main()
{
    queue q1;
    q1.enqueue('a');
    q1.enqueue('b');
    q1.enqueue('c');
    q1.enqueue('d');
    q1.dequeue();
    q1.dequeue();
    q1.dequeue();
    q1.dequeue();
    

}