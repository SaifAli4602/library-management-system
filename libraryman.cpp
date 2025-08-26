
// library management system project in c++

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Book {
    string ISBN;
    string title;
    string author;
    int copies;
};

vector<Book> library = {
    {"978-3-16-148410-0", "C++ Programming", "Bjarne Stroustrup", 5},
    {"978-1-4028-9462-6", "Data Structures", "Mark Allen Weiss", 3},
    {"978-0-13-110362-7", "The C Programming Language", "Dennis Ritchie", 4}
};

void showUserInterface() {
    system("cls"); // Windows के लिए, Linux/ Mac में "clear" लिखो
    cout << "====================================\n";
    cout << "       Welcome to My Library\n";
    cout << "====================================\n";
    cout << "Total Books: " << library.size() << endl;
    cout << "Librarian: Mr. Sharma\n";
    cout << "Open Hours: 9 AM - 6 PM\n";
    cout << "====================================\n";
    cout << "Press Enter to return to main menu...";
    cin.ignore();
    cin.get();
}

void showDatabase() {
    cout << left << setw(20) << "ISBN" 
         << setw(25) << "Title" 
         << setw(20) << "Author" 
         << setw(10) << "Copies" << endl;
    cout << string(75, '-') << endl;
    for (auto &book : library) {
        cout << left << setw(20) << book.ISBN
             << setw(25) << book.title
             << setw(20) << book.author
             << setw(10) << book.copies << endl;
    }
}

void searchBook() {
    string isbn;
    cout << "Enter ISBN to search: ";
    cin >> isbn;
    for (auto &book : library) {
        if (book.ISBN == isbn) {
            cout << "Book Found: " << book.title << " by " << book.author 
                 << " (Copies: " << book.copies << ")\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

void checkoutBook() {
    string isbn;
    cout << "Enter ISBN to checkout: ";
    cin >> isbn;
    for (auto &book : library) {
        if (book.ISBN == isbn) {
            if (book.copies > 0) {
                book.copies--;
                cout << "Book checked out successfully.\n";
            } else {
                cout << "No copies available.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}  

void returnBook() {
    string isbn;
    cout << "Enter ISBN to return: ";
    cin >> isbn;
    for (auto &book : library) {
        if (book.ISBN == isbn) {
            book.copies++;
            cout << "Book returned successfully.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

void fineCalculation() {
    int daysLate;
    double finePerDay = 2.0;
    cout << "Enter number of days late: ";
    cin >> daysLate;
    double fine = daysLate * finePerDay;
    cout << "Total fine: Rs " << fine << endl;
}

int main() {
    int choice;
    do {
        cout << "\n====== Library Management System ======\n";
        cout << "1. Book Database\n";
        cout << "2. Search Book\n";
        cout << "3. Checkout Book\n";
        cout << "4. Return Book\n";
        cout << "5. Fine Calculation\n";
        cout << "6. User Interface\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: showDatabase(); break;
            case 2: searchBook(); break;
            case 3: checkoutBook(); break;
            case 4: returnBook(); break;
            case 5: fineCalculation(); break;
            case 6: showUserInterface(); break;
            case 0: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while(choice != 0);

    return 0;
}