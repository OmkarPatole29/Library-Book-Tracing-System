#include <iostream>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isIssued;
};

Book books[100];
int totalBooks = 0;

void addBook() {
    cout << "\nEnter Book ID: ";
    cin >> books[totalBooks].id;
    cout << "Enter Book Title: ";
    cin.ignore();
    getline(cin, books[totalBooks].title);
    cout << "Enter Author Name: ";
    getline(cin, books[totalBooks].author);
    books[totalBooks].isIssued = false;
    totalBooks++;
    cout << "Book added successfully!\n";
}

void displayBooks() {
    if (totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }
    cout << "\n--- Library Books ---\n";
    for (int i = 0; i < totalBooks; i++) {
        cout << "Book ID: " << books[i].id << "\n";
        cout << "Title: " << books[i].title << "\n";
        cout << "Author: " << books[i].author << "\n";
        cout << "Status: " << (books[i].isIssued ? "Issued" : "Available") << "\n\n";
    }
}

void searchBook() {
    int id;
    cout << "\nEnter Book ID to search: ";
    cin >> id;
    for (int i = 0; i < totalBooks; i++) {
        if (books[i].id == id) {
            cout << "\nBook Found!\n";
            cout << "Title: " << books[i].title << "\n";
            cout << "Author: " << books[i].author << "\n";
            cout << "Status: " << (books[i].isIssued ? "Issued" : "Available") << "\n";
            return;
        }
    }
    cout << "Book not found!\n";
}

void issueBook() {
    int id;
    cout << "\nEnter Book ID to issue: ";
    cin >> id;
    for (int i = 0; i < totalBooks; i++) {
        if (books[i].id == id) {
            if (books[i].isIssued) {
                cout << "Book already issued!\n";
                return;
            }
            books[i].isIssued = true;
            cout << "Book issued successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}

void returnBook() {
    int id;
    cout << "\nEnter Book ID to return: ";
    cin >> id;
    for (int i = 0; i < totalBooks; i++) {
        if (books[i].id == id) {
            if (!books[i].isIssued) {
                cout << "This book was not issued.\n";
                return;
            }
            books[i].isIssued = false;
            cout << "Book returned successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}

void deleteBook() {
    int id;
    cout << "\nEnter Book ID to delete: ";
    cin >> id;
    for (int i = 0; i < totalBooks; i++) {
        if (books[i].id == id) {
            for (int j = i; j < totalBooks - 1; j++) {
                books[j] = books[j + 1];
            }
            totalBooks--;
            cout << "Book deleted successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}

int main() {
    int choice;
    do {
        cout << "\n===== Library Book Tracking System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Delete Book\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: deleteBook(); break;
            case 7: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 7);

    return 0;
}