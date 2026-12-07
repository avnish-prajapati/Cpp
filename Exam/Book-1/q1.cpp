#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    string author;
    int publishedYear;
};


int main()
{
    Book b[3];

    for(int i = 0; i < 3; i++)
    {
        cout << "enter Book " << i + 1 << " details" << endl;

        cout << "enter title: ";
        getline(cin, b[i].title);

        cout << "enter author: ";
        getline(cin, b[i].author);

        cout << "enter published Year: ";
        cin >> b[i].publishedYear;
        cin.ignore();

        cout << endl;
    }

    cout << "\nBook details" << endl;

    for(int i = 0; i < 3; i++)
    {
        cout << "\n Book " << i + 1 << endl;
        cout << "title: " << b[i].title << endl;
        cout << "author: " << b[i].author << endl;
        cout << "published Year: " << b[i].publishedYear << endl;
    }

    return 0;
}
