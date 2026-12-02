#include <iostream>
#include <string>
using namespace std;

class LibraryItem
{
private:
    string title, author, dueDate;

public:

    void setTitle(string t)
    {
        title = t;
    }

    void setAuthor(string a)
    {
        author = a;
    }

    void setDueDate(string d)
    {
        dueDate = d;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }

    string getDueDate()
    {
        return dueDate;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    virtual ~LibraryItem() {}
};


// Book Class
class Book : public LibraryItem
{
public:
    bool issued = false;

    void checkOut()
    {
        if(issued == false)
        {
            issued = true;
            cout << "Book Issued Successfully!\n";
        }
        else
        {
            cout << "Book is Already Issued!\n";
        }
    }

    void returnItem()
    {
        if(issued == true)
        {
            issued = false;
            cout << "Book Returned Successfully!\n";
        }
        else
        {
            cout << "Book is Already Available!\n";
        }
    }

    void displayDetails()
    {
        cout << "\nBook Name: " << getTitle();
        cout << "\nAuthor: " << getAuthor();
        cout << "\nDue Date: " << getDueDate();
        cout << "\nStatus: " << (issued ? "Issued" : "Available") << endl;
    }
};


// DVD Class
class DVD : public LibraryItem
{
public:
    bool issued = false;

    void checkOut()
    {
        if(issued == false)
        {
            issued = true;
            cout << "DVD Issued Successfully!\n";
        }
        else
        {
            cout << "DVD is Already Issued!\n";
        }
    }

    void returnItem()
    {
        if(issued == true)
        {
            issued = false;
            cout << "DVD Returned Successfully!\n";
        }
        else
        {
            cout << "DVD is Already Available!\n";
        }
    }

    void displayDetails()
    {
        cout << "\nDVD Name: " << getTitle();
        cout << "\nAuthor: " << getAuthor();
        cout << "\nDue Date: " << getDueDate();
        cout << "\nStatus: " << (issued ? "Issued" : "Available") << endl;
    }
};


// Magazine Class
class Magazine : public LibraryItem
{
public:
    bool issued = false;

    void checkOut()
    {
        if(issued == false)
        {
            issued = true;
            cout << "Magazine Issued Successfully!\n";
        }
        else
        {
            cout << "Magazine is Already Issued!\n";
        }
    }

    void returnItem()
    {
        if(issued == true)
        {
            issued = false;
            cout << "Magazine Returned Successfully!\n";
        }
        else
        {
            cout << "Magazine is Already Available!\n";
        }
    }

    void displayDetails()
    {
        cout << "\nMagazine Name: " << getTitle();
        cout << "\nAuthor: " << getAuthor();
        cout << "\nDue Date: " << getDueDate();
        cout << "\nStatus: " << (issued ? "Issued" : "Available") << endl;
    }
};


int main()
{
    const int MAX_ITEMS = 10;

    LibraryItem *item[MAX_ITEMS];

    int count = 0, choice;

    do
    {
        cout << "\n\n===== LIBRARY MANAGEMENT =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add DVD";
        cout << "\n3. Add Magazine";
        cout << "\n4. Display Items";
        cout << "\n5. Search Item";
        cout << "\n6. Check Out";
        cout << "\n7. Return Item";
        cout << "\n8. Exit";

        cout << "\nEnter Choice: ";

        if(!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please Enter a Valid Number!";
            continue;
        }

        try
        {
            if(choice == 1 || choice == 2 || choice == 3)
            {
                if(count >= MAX_ITEMS)
                    throw "Library is Full!";

                if(choice == 1)
                    item[count] = new Book();
                else if(choice == 2)
                    item[count] = new DVD();
                else
                    item[count] = new Magazine();

                string title, author, date;

                cout << "Enter Title: ";
                cin >> ws;
                getline(cin, title);

                cout << "Enter Author: ";
                getline(cin, author);

                cout << "Enter Due Date: ";
                getline(cin, date);

                if(title.empty() || author.empty() || date.empty())
                    throw "Input Cannot Be Empty!";

                item[count]->setTitle(title);
                item[count]->setAuthor(author);
                item[count]->setDueDate(date);

                count++;

                cout << "Item Added Successfully!";
            }

            else if(choice == 4)
            {
                if(count == 0)
                    cout << "No Items Available!";

                for(int i = 0; i < count; i++)
                {
                    cout << "\nItem " << i + 1;
                    item[i]->displayDetails();
                }
            }

            else if(choice == 5)
            {
                string searchTitle;
                bool found = false;

                cout << "Enter Item Title: ";
                cin >> ws;
                getline(cin, searchTitle);

                for(int i = 0; i < count; i++)
                {
                    if(item[i]->getTitle() == searchTitle)
                    {
                        item[i]->displayDetails();
                        found = true;
                    }
                }

                if(found == false)
                    cout << "Item Not Found!";
            }

            else if(choice == 6 || choice == 7)
            {
                int n;

                if(count == 0)
                    throw "No Items Available!";

                cout << "Enter Item Number: ";

                if(!(cin >> n))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw "Please Enter a Valid Number!";
                }

                if(n < 1 || n > count)
                    throw "Invalid Item Number!";

                if(choice == 6)
                    item[n-1]->checkOut();
                else
                    item[n-1]->returnItem();
            }

            else if(choice == 8)
            {
                cout << "Thank You!";
            }

            else
            {
                cout << "Invalid Choice!";
            }
        }

        catch(const char *msg)
        {
            cout << "\nError: " << msg;
        }

    } while(choice != 8);

    for(int i = 0; i < count; i++)
    {
        delete item[i];
    }

    return 0;
}

