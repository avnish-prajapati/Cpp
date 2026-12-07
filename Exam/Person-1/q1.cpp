#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string address;

public:

    Person()
    {
        name = "";
        age = 0;
        address = "";
    }

    Person(string n, int a, string ad)
    {
        name = n;
        age = a;
        address = ad;
    }

    void setName(string n)
    {
        name = n;
    }

    string getName()
    {
        return name;
    }

    void setAge(int a)
    {
        age = a;
    }

    int getAge()
    {
        return age;
    }

    void setAddress(string ad)
    {
        address = ad;
    }

    string getAddress()
    {
        return address;
    }
};

int main()
{
    int n;

    cout << "Enter number of persons: ";
    cin >> n;

    Person *p = new Person[n];

    for(int i = 0; i < n; i++)
    {
        string name, address;
        int age;

        cout << "\nEnter Person " << i + 1 << " details" << endl;

        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Address: ";
        cin.ignore();
        getline(cin, address);

        p[i] = Person(name, age, address);
    }

    cout << "\nPerson Details" << endl;

    for(int i = 0; i < n; i++)
    {
        cout << "\nPerson " << i + 1 << endl;
        cout << "Name: " << p[i].getName() << endl;
        cout << "Age: " << p[i].getAge() << endl;
        cout << "Address: " << p[i].getAddress() << endl;
    }

    delete[] p;

    return 0;
}
