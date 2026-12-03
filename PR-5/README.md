# 📚 Library Management System | C++

A console-based **Library Management System** built using C++ that helps manage different types of library items, including Books, DVDs, and Magazines.

This project is developed to demonstrate the practical implementation of **Object-Oriented Programming (OOP)** concepts through a simple menu-driven application.

---

## 🎥 Project Output / Explanation Video

Watch the complete project demonstration and understand how the Library Management System works.

▶️ **Explanation Video:** : https://drive.google.com/file/d/1XCP0bVkutKoYile-8ZX_Z-CuqQlSLbCq/view?usp=sharing

---

## 🚀 Features

- 📖 **Add Library Items** – Add Books, DVDs, and Magazines.
- 📋 **Display Items** – View all registered library items with their details.
- 🔍 **Search Items** – Find a particular item using its title.
- 📤 **Check Out Items** – Issue available library items.
- 📥 **Return Items** – Return previously issued items.
- 📊 **Availability Status** – Track whether an item is Issued or Available.
- ⚠️ **Input Validation** – Handle invalid numbers and empty input fields.
- 🛡️ **Exception Handling** – Manage errors such as library capacity limits and invalid item numbers.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core Programming Language |
| OOP | Object-Oriented Design |
| STL | Standard C++ Library |
| Pointers | Managing derived class objects |
| Dynamic Memory Allocation | Creating objects at runtime |

## 🧠 Object-Oriented Programming Concepts

This project demonstrates the following OOP concepts:

| OOP Concept | Implementation |
|---|---|
| **Class & Object** | Created LibraryItem, Book, DVD, and Magazine classes |
| **Abstraction** | LibraryItem acts as an abstract base class using pure virtual functions |
| **Encapsulation** | Private data members accessed through Getter and Setter methods |
| **Inheritance** | Book, DVD, and Magazine inherit from LibraryItem |
| **Polymorphism** | Virtual functions allow different item types to perform their own operations |
| **Exception Handling** | Try-catch blocks handle runtime errors |

## 📂 Project Structure

```text
Library-Management-System/
│
├── main.cpp
│
├── README.md
│
└── output/
    └── demo.mp4
```

## ⚙️ How to Run the Project

**Step 1: Clone the Repository**

```bash
git clone YOUR_REPOSITORY_URL
```

**Step 2: Navigate to the Project Folder**

```bash
cd Library-Management-System
```

**Step 3: Compile the C++ Program**

```bash
g++ main.cpp -o library
```

**Step 4: Execute the Program**

For Windows:

```bash
library.exe
```

For Linux:

```bash
./library
```

## 💻 Application Menu

The application provides a simple menu-driven interface:

```text
===== LIBRARY MANAGEMENT =====

1. Add Book
2. Add DVD
3. Add Magazine
4. Display Items
5. Search Item
6. Check Out
7. Return Item
8. Exit

Enter Choice:
```

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Understanding and implementing OOP principles in C++.
- Creating abstract classes and using pure virtual functions.
- Implementing inheritance and runtime polymorphism.
- Working with base class pointers and derived class objects.
- Using dynamic memory allocation and deallocation.
- Applying input validation and exception handling.
- Developing a menu-driven console application.

---

## 👨‍💻 Author

**Avnish Kumar Prajapati**

Full Stack Developer | C++ Learner

---

⭐ If you find this project useful, feel free to explore the repository!

**Developed as a C++ Object-Oriented Programming Practical Project.**
