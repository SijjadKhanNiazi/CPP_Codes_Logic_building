#include<iostream>
using namespace std;

class  fly
{
    public:
    fly()
    {
        cout<<"i can fly\n";
    }
};
class drive
{
    public:
    drive()
    {
        cout<<"i can drive";
    }
};

class flyingCar : public drive, public fly
{
    
};
class car : public drive
{

};

int main()
{
    car d;
    flyingCar f;
}