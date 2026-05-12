#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

class Book {
private:
    int bookID;
    string title;
    string author;
    bool issued;

public:
    void addBook() {
        cout << "\nEnter Book ID: ";
        cin >> bookID;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;

        ofstream file("library.txt", ios::app);

        file << bookID << "|"
             << title << "|"
             << author << "|"
             << issued << endl;

        file.close();

        cout << "\nBook Added Successfully!\n";
    }
};

void displayBooks() {
    ifstream file("library.txt");

    if (!file) {
        cout << "\nNo Records Found!\n";
        return;
    }

    string line;

    cout << "\n=====================================================================\n";
    cout << left << setw(10) << "Book ID"
         << setw(25) << "Title"
         << setw(25) << "Author"
         << setw(15) << "Status" << endl;
    cout << "=====================================================================\n";

    while (getline(file, line)) {

        string data[4];
        string temp = "";
        int index = 0;

        for (int i = 0; i < line.length(); i++) {

            if (line[i] == '|') {
                data[index++] = temp;
                temp = "";
            }
            else {
                temp += line[i];
            }
        }

        data[index] = temp;

        cout << left << setw(10) << data[0]
             << setw(25) << data[1]
             << setw(25) << data[2]
             << setw(15) << (data[3] == "1" ? "Issued" : "Available")
             << endl;
    }

    file.close();
}

void searchBook() {

    ifstream file("library.txt");

    if (!file) {
        cout << "\nNo Records Found!\n";
        return;
    }

    int choice;
    string search;
    string line;
    bool found = false;

    cout << "\nSearch By:";
    cout << "\n1. Title";
    cout << "\n2. Author";
    cout << "\nEnter Choice: ";
    cin >> choice;
    cin.ignore();

    cout << "Enter Search Text: ";
    getline(cin, search);

    cout << "\n=====================================================================\n";
    cout << left << setw(10) << "Book ID"
         << setw(25) << "Title"
         << setw(25) << "Author"
         << setw(15) << "Status" << endl;
    cout << "=====================================================================\n";

    while (getline(file, line)) {

        string data[4];
        string temp = "";
        int index = 0;

        for (int i = 0; i < line.length(); i++) {

            if (line[i] == '|') {
                data[index++] = temp;
                temp = "";
            }
            else {
                temp += line[i];
            }
        }

        data[index] = temp;

        if ((choice == 1 && data[1] == search) ||
            (choice == 2 && data[2] == search)) {

            cout << left << setw(10) << data[0]
                 << setw(25) << data[1]
                 << setw(25) << data[2]
                 << setw(15) << (data[3] == "1" ? "Issued" : "Available")
                 << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "\nBook Not Found!\n";
    }

    file.close();
}

void issueBook() {

    ifstream file("library.txt");

    if (!file) {
        cout << "\nNo Records Found!\n";
        return;
    }

    ofstream temp("temp.txt");

    int id;
    string line;
    bool found = false;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    while (getline(file, line)) {

        string data[4];
        string value = "";
        int index = 0;

        for (int i = 0; i < line.length(); i++) {

            if (line[i] == '|') {
                data[index++] = value;
                value = "";
            }
            else {
                value += line[i];
            }
        }

        data[index] = value;

        if (stoi(data[0]) == id) {

            found = true;

            if (data[3] == "1") {
                cout << "\nBook Already Issued!\n";
            }
            else {
                data[3] = "1";
                cout << "\nBook Issued Successfully!\n";
            }
        }

        temp << data[0] << "|"
             << data[1] << "|"
             << data[2] << "|"
             << data[3] << endl;
    }

    file.close();
    temp.close();

    remove("library.txt");
    rename("temp.txt", "library.txt");

    if (!found) {
        cout << "\nBook Not Found!\n";
    }
}

void returnBook() {

    ifstream file("library.txt");

    if (!file) {
        cout << "\nNo Records Found!\n";
        return;
    }

    ofstream temp("temp.txt");

    int id;
    string line;
    bool found = false;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    while (getline(file, line)) {

        string data[4];
        string value = "";
        int index = 0;

        for (int i = 0; i < line.length(); i++) {

            if (line[i] == '|') {
                data[index++] = value;
                value = "";
            }
            else {
                value += line[i];
            }
        }

        data[index] = value;

        if (stoi(data[0]) == id) {

            found = true;

            if (data[3] == "0") {
                cout << "\nBook Already Available!\n";
            }
            else {
                data[3] = "0";
                cout << "\nBook Returned Successfully!\n";
            }
        }

        temp << data[0] << "|"
             << data[1] << "|"
             << data[2] << "|"
             << data[3] << endl;
    }

    file.close();
    temp.close();

    remove("library.txt");
    rename("temp.txt", "library.txt");

    if (!found) {
        cout << "\nBook Not Found!\n";
    }
}

int main() {

    int choice;

    do {

        cout << "\n========================================";
        cout << "\n      LIBRARY MANAGEMENT SYSTEM";
        cout << "\n========================================";
        cout << "\n1. Add Book";
        cout << "\n2. Display All Books";
        cout << "\n3. Search Book";
        cout << "\n4. Issue Book";
        cout << "\n5. Return Book";
        cout << "\n6. Exit";
        cout << "\n========================================";
        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            Book b;
            b.addBook();
            break;
        }

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            returnBook();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}