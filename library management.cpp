#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct B {
    string title;
    string author;
    string isbn;
    bool available;
};

struct T {
    string borrower;
    string isbn;
};

vector<B> books;
vector<T> transactions;

void addBook() {
    B b;
    b.available = true;

    cin.ignore();
    cout << "Enter title: ";
    getline(cin, b.title);

    cout << "Enter author: ";
    getline(cin, b.author);

    cout << "Enter ISBN: ";
    getline(cin, b.isbn);

    books.push_back(b);

    cout << "Book added successfully.\n";
}

void searchBook() {
    string query;

    cin.ignore();
    cout << "Search by title, author, or ISBN: ";
    getline(cin, query);

    for (size_t i = 0; i < books.size(); i++) {
        if (books[i].title == query ||
            books[i].author == query ||
            books[i].isbn == query) {

            cout << "\nBook Found:\n";
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "ISBN: " << books[i].isbn << endl;
            cout << "Status: "
                 << (books[i].available ? "Available" : "Not Available")
                 << endl;
            return;
        }
    }

    cout << "Book not found.\n";
}

void checkoutBook() {
    string isbn;
    string borrower;

    cin.ignore();
    cout << "Enter ISBN: ";
    getline(cin, isbn);

    for (size_t i = 0; i < books.size(); i++) {
        if (books[i].isbn == isbn && books[i].available) {

            cout << "Enter borrower name: ";
            getline(cin, borrower);

            T t;
            t.borrower = borrower;
            t.isbn = isbn;
            transactions.push_back(t);

            books[i].available = false;

            cout << "Book checked out to " << borrower << ".\n";
            return;
        }
    }

    cout << "Book not available or not found.\n";
}

void returnBook() {
    string isbn;

    cin.ignore();
    cout << "Enter ISBN: ";
    getline(cin, isbn);

    for (size_t i = 0; i < books.size(); i++) {
        if (books[i].isbn == isbn && !books[i].available) {

            books[i].available = true;

            // Remove transaction manually (no lambda)
            for (size_t j = 0; j < transactions.size(); j++) {
                if (transactions[j].isbn == isbn) {
                    transactions.erase(transactions.begin() + j);
                    break;
                }
            }

            cout << "Book returned successfully.\n";
            return;
        }
    }

    cout << "Book not found or already returned.\n";
}

int main() {
    int choice;

    while (true) {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Checkout Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: searchBook(); break;
            case 3: checkoutBook(); break;
            case 4: returnBook(); break;
            case 5: 
                cout << "Exiting program. Goodbye!\n";
                return 0;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}
