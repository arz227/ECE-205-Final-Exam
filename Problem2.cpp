#include <iostream> //Input-Output Library
#include <vector> // Used for dynamic Array
#include <algorithm> //Used for sorting
#include <string> //Used for string data type

using namespace std;//allows using cin & cout

// Book class
class Book {

public:

    // Constructors
    Book();
    Book(string title1, string author1, int year1);

    // Getter functions
    string getTitle();
    string getAuthor();
    int getYear();

    // Display function
    void display();

private:

    // Private variables
    string title;
    string author;
    int year;
};

// Default constructor
// Initializes empty values
Book::Book() {

    title = "";
    author = "";
    year = 0;
}

// Constructor with values
//Intializes all variables
Book::Book(string title1, string author1, int year1) {

    title = title1;
    author = author1;
    year = year1;
}

// Getter for title
string Book::getTitle() {

    return title;
}

// Getter for author
string Book::getAuthor() {

    return author;
}

// Getter for year
int Book::getYear() {

    return year;
}

// Function to display book details
void Book::display() {

    cout << author << ". "
         << title << ". "
         << year << "." << endl;
}

// Compare function for sorting by author
bool compareBooks(Book a, Book b) {

    return a.getAuthor() < b.getAuthor();
}

// Function to add a book
void addBook(vector<Book>& books) {

    string title;
    string author;
    int year;

    // Ignore leftover newline
    cin.ignore();

    // Input title
    cout << "Enter title:" << endl;
    getline(cin, title);

    // Input author
    cout << "Enter author:" << endl;
    getline(cin, author);

    // Input publication year
    cout << "Enter date:" << endl;
    cin >> year;

    // Create book object
    Book b(title, author, year);

    // Add book into vector
    books.push_back(b);

    cout << "Book added successfully." << endl;
}

// Function to delete a book
void deleteBook(vector<Book>& books) {

    string title;

    bool found = false;

    // Ignore leftover newline
    cin.ignore();

    // Input title to delete
    cout << "Enter title to delete:" << endl;
    getline(cin, title);

    // Search book by exact title
    for (int i = 0; i < books.size(); i++) {

        // Case-sensitive comparison
        if (books[i].getTitle() == title) {

            // Remove book
            books.erase(books.begin() + i);

            cout << "Book removed successfully." << endl;

            found = true;

            break;
        }
    }

    // If no book found
    if (found == false) {

        cout << "Book not found." << endl;
    }
}

// Function to print books sorted by author
void printBooks(vector<Book> books) {

    // Sort books alphabetically by author
    sort(books.begin(), books.end(), compareBooks);

    cout << "\nThe books entered so far, sorted alphabetically by author are:\n";

    // If vector is empty
    if (books.empty()) {

        cout << "No books in database." << endl;

        return;
    }

    // Display all books
    for (int i = 0; i < books.size(); i++) {

        books[i].display();
    }
}

int main() {

    // Vector to store books
    vector<Book> books;

    int choice;

    // Menu-driven loop
    do {

        cout << "\nSelect from the following choices:" << endl;

        cout << "1. Add new book" << endl;

        cout << "2. Delete book" << endl;

        cout << "3. Print listing sorted by author" << endl;

        cout << "4. Quit" << endl;

        // User choice
        cin >> choice;

        // Add book
        if (choice == 1) {

            addBook(books);
        }

        // Delete book
        else if (choice == 2) {

            deleteBook(books);
        }

        // Print sorted books
        else if (choice == 3) {

            printBooks(books);
        }

        // Exit program
        else if (choice == 4) {

            cout << "Program ended." << endl;
        }

        // Invalid choice
        else {

            cout << "Invalid choice." << endl;
        }

    } while (choice != 4);

    return 0;
}
