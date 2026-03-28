#include<iostream>
#include<string>
using namespace std;

class employee
{
    public:
    virtual void salary()
    {
        cout<<"salary = 100,000";
    }
    virtual void bonous()
    {
        cout<<"bonous = 10,000";
    }
};
class perEmp : public employee
{
    public:
    void salary()
    {
        cout<<" salary = 200,000";
    }
    void bonous()
    {
        cout<<"bonous = 20,000";
    }
};
class contEmp : public employee 
{
    public:
    void salary()
    {
        cout<<"salary = 50,000";
    }
    
};

int main()
{
    employee e1;
    perEmp p1;
    contEmp c1;
    e1.bonous();
    e1.salary();
    cout<<"\n\n";
    p1.bonous();
    p1.salary();
    cout<<"\n\n";
    c1.bonous();
    c1.salary();

}