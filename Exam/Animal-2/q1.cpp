#include <iostream>
using namespace std;

class Animal
{
private:
    string name;
    string sound;

public:
    void setName(string n)
    {
        name = n;
    }

    void setSound(string s)
    {
        sound = s;
    }

    string getName()
    {
        return name;
    }

    string getSound()
    {
        return sound;
    }

    virtual void displayDetails()
    {
        cout << "Animal Details" << endl;
    }
};

class Dog : public Animal
{
public:
    void displayDetails()
    {
        cout << "Name: " << getName() << endl;
        cout << "Sound: " << getSound() << endl;
    }
};

class Cat : public Animal
{
public:
    void displayDetails()
    {
        cout << "Name: " << getName() << endl;
        cout << "Sound: " << getSound() << endl;
    }
};

int main()
{
    Dog d;
    Cat c;

    d.setName("Tommy");
    d.setSound("Bark");

    c.setName("Kitty");
    c.setSound("Meow");

    Animal *a[2];

    a[0] = &d;
    a[1] = &c;

    for(int i = 0; i < 2; i++)
    {
        a[i]->displayDetails();
        cout << endl;
    }

    return 0;
}
