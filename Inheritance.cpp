#include<iostream>
using namespace std;

class Calc{
    int add(int a,int b){
        return a + b;
    }
    int add(int a,int b,int c){
        return a + b + c;
    }
};


class Animal
{
public:
    void eat()
    {
        cout << "Barking";
    }
    virtual void sound() = 0;
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "Barking";
    }
    void sound() override
    {
        cout << "Dog Sound is Barking";
    }
};

int main()
{
    Dog d;
    d.eat();
}