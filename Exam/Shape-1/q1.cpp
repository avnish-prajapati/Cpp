#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
    virtual void draw() = 0;
};

class Circle : public Shape
{
public:
    void area()
    {
        int r = 5;
        cout << "Area of Circle: " << 3.14 * r * r << endl;
    }

    void draw()
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        int l = 10;
        int w = 5;

        cout << "Area of Rectangle: " << l * w << endl;
    }

    void draw()
    {
        cout << "Drawing Rectangle" << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    for(int i = 0; i < 2; i++)
    {
        s[i]->area();
        s[i]->draw();

        cout << endl;
    }

    return 0;
}
