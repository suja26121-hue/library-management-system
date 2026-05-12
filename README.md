# 📚 Library Management System (C++)

A console-based **Library Management System** developed in C++ that allows librarians to efficiently manage books, track issued/returned status, and search by title or author. The system uses file handling for persistent data storage and follows object-oriented programming principles.

---

## 🚀 Features

- ✅ **Add Book** – Add new books with unique ID, title, and author.
- 📖 **Display All Books** – View all books with their availability status.
- 🔍 **Search Book** – Search by **Title** or **Author**.
- 📤 **Issue Book** – Issue a book if available (updates status to "Issued").
- 📥 **Return Book** – Return a book (updates status back to "Available").
- 💾 **Persistent Storage** – All data is stored in `library.txt` using a simple pipe (`|`) delimited format.
- 🧹 **Data Integrity** – Uses temporary file swapping for safe updates during issue/return.

---

## 🛠️ Technologies Used

- **Language**: C++
- **Storage**: File handling (`.txt` files)
- **Concepts**: OOP (Classes), File I/O, String parsing, Loops, Conditionals

---

## 📁 File Structure
LibraryManagementSystem/
│
├── main.cpp # Complete source code
├── library.txt # Auto-generated data file (books database)
└── README.md # Project documentation


## 🧪 How to Run

### Prerequisites
- Any C++ compiler (g++, MinGW, Visual Studio, etc.)

### Steps

1. **Clone or download** the project files.
2. **Compile** the program:
   ```bash
   g++ main.cpp -o library_system


### Menu option
========================================
      LIBRARY MANAGEMENT SYSTEM
========================================
1. Add Book
2. Display All Books
3. Search Book
4. Issue Book
5. Return Book
6. Exit
========================================


👨‍💻 Code Highlights
Object-Oriented Design: Book class handles book addition.

File Handling: Uses ifstream, ofstream, remove(), rename() for safe updates.

Search Flexibility: Search by title or author with case‑sensitive matching.

Input Parsing: Manual string splitting using pipe (|) delimiter

📄 License
This project is open‑source and available for educational purposes.

Author

Suja J

Internship Project

This project was developed as part of an internship task to demonstrate:

Problem-solving skills
Programming fundamentals
File handling concepts
Object-Oriented Programming in C++
