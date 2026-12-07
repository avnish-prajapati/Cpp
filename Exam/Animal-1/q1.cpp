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
};

class Dog : public Animal
{
public:
    void makeSound()
    {
        cout << getName() << " says " << getSound() << endl;
    }
};

class Cat : public Animal
{
public:
    void makeSound()
    {
        cout << getName() << " says " << getSound() << endl;
    }
};

int main()
{
    Dog d;
    Cat c;

    d.setName("tommy");
    d.setSound("bark");

    c.setName("kitty");
    c.setSound("meow");

    d.makeSound();
    c.makeSound();

    return 0;
}
