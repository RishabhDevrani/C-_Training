#include<iostream>
using namespace std;

class Animal
{
public:
    void eat()
    {
        cout << "Barking";
    }
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "Barking";
    }
};

class Cat : public Animal
{
public:
    void catvoice(){
        cout << "Cat makes a sound";
    }
};

class AnimalSound : public Dog, public Cat{
public:
     void animalSound(){
         cout << "Animal makes a sound";
     }
};

int main()
{
    AnimalSound as;
    Cat c;
    Dog d;
    as.catvoice();
    as.animalSound();
    c.catvoice();
    d.eat();
    d.bark();
}