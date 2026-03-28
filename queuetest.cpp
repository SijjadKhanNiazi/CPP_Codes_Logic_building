#include<iostream>
using namespace std;
class queue{
    public:
    int front,rare;
    int arr[4];
    bool isEmpty()
    {
        if(front==0 && rare==0)
        {
            return true;
        }
        else 
        {
            return false;
        }
    }
    bool isFul()
    {
        if(rare==4)
        {
            return true;
        }
        else{
            return false;
        }
    }

    int enqueue(int val)
    {
        if(isFul())
        {
            cout<<"stack is ful!";
        }
        else if(isEmpty())
        {
            front =0;
            rare = 0;
            arr[rare]=val;
        }
        else{
            rare++;
            arr[rare]=val;

        }

        
    }

    void dequeue()
    {
        if(isEmpty())
        {
            cout<<"queue is empty!";


        }
        else if(front == rare)
        {
            int x=arr[front];
            arr[front]=0;
            cout<<"you dequeue  "<<x;
        }
        else{
            int x=arr[front];
            front++;
            cout<<"you dequeue ="<<x;

        }
        
    }
};

main()
{
    queue q1;
    q1.enqueue(1);
    q1.enqueue(2);
    q1.dequeue();
    q1.dequeue();
    q1.dequeue();
}