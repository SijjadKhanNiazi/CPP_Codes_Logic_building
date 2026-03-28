#include<iostream>
using namespace std;
int factorial(int n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return n* factorial (n-1);
    }
}
int main()
{
    int n,x;
    cout<<"Enter value to find factorial";
    cin>>n;
    x=factorial(n);
    cout<<x;
    return 0;
}