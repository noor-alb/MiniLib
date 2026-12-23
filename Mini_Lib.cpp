#include <iostream>
#include <string>
//Noor Albarasy & Maram Matar
// 220221096 & 220220822
using namespace std;

const int MAX_BOOKS = 20;

// Parallel Arrays
int bookID[MAX_BOOKS];
string bookTitle[MAX_BOOKS];
int loanStatus[MAX_BOOKS];

// Number of books currently stored
int bookCount = 0;

int findBookIndex(int id)
{
    for (int i = 0; i < bookCount; i++)
    {
        if (bookID[i] == id)
        {
            return i;
        }
    }

    return -1;
}
//Case1
void addBook()
{
    if (bookCount == MAX_BOOKS)
    {
        cout << "Library is full!\n";
        return;
    }

    int id;

    cout << "Enter Book ID: ";
    cin >> id;

    if (id <= 0)
    {
        cout << "ID must be positive!\n";
        return;
    }

    if (findBookIndex(id) != -1)
    {
        cout << "This ID already exists!\n";
        return;
    }

    cout << "Enter Book Title: ";
    cin.ignore();

    string title;
    getline(cin, title);

    bookID[bookCount] = id;
    bookTitle[bookCount] = title;
    loanStatus[bookCount] = 0;

    bookCount++;

    cout << "Book added successfully!\n";
}
//Case2
void listBooks()
{
    if (bookCount == 0)
    {
        cout << "Library is empty!\n";
        return;
    }

    cout << "\n========== BOOK LIST ==========\n";

    for (int i = 0; i < bookCount; i++)
    {
        cout << "Book ID: " << bookID[i] << endl;
        cout << "Title: " << bookTitle[i] << endl;

        if (loanStatus[i] == 0)
            cout << "Status: Available\n";
        else
            cout << "Status: Borrowed\n";

        cout << "-----------------------------\n";
    }
}
//Case3
void findBook()
{
    int id;

    cout << "Enter Book ID to search: ";
    cin >> id;

    int index = findBookIndex(id);

    if (index == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    cout << "\nBook found!\n";
    cout << "Book ID: " << bookID[index] << endl;
    cout << "Title: " << bookTitle[index] << endl;

    if (loanStatus[index] == 0)
        cout << "Status: Available\n";
    else
        cout << "Status: Borrowed\n";
}
//Case4
void borrowBook()
{
    int id;

    cout << "Enter Book ID to borrow: ";
    cin >> id;

    int index = findBookIndex(id);

    if (index == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    if (loanStatus[index] == 1)
    {
        cout << "Book is already borrowed!\n";
        return;
    }

    int* statusPtr = &loanStatus[index];

    *statusPtr = 1;

    cout << "Book borrowed successfully!\n";
}
//Case5
void returnBook()
{
    int id;

    cout << "Enter Book ID to return: ";
    cin >> id;

    int index = findBookIndex(id);

    if (index == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    if (loanStatus[index] == 0)
    {
        cout << "Book is already available!\n";
        return;
    }

    int* statusPtr = &loanStatus[index];

    *statusPtr = 0;

    cout << "Book returned successfully!\n";
}
//Case6
void showSummary()
{
    int availableCount = 0;
    int borrowedCount = 0;

    const int* statusPtr = loanStatus;

    for (int i = 0; i < bookCount; i++)
    {
        if (*(statusPtr + i) == 0)
            availableCount++;
        else if (*(statusPtr + i) == 1)
            borrowedCount++;
    }

    cout << "\n========== LIBRARY SUMMARY ==========\n";
    cout << "Total Books: " << bookCount << endl;
    cout << "Available: " << availableCount << endl;
    cout << "Borrowed: " << borrowedCount << endl;
}
//Case0


int main()
{
    int choice;

    do
    {
        cout << "\n===== MINI LIBRARY SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. List Books\n";
        cout << "3. Find Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Show Summary\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

switch (choice)
{
    case 1:
        addBook();
        break;

    case 2:
        listBooks();
        break;

    case 3:
        findBook();
        break;

    case 4:
        borrowBook();
        break;

    case 5:
        returnBook();
        break;

    case 6:
        showSummary();
        break;

    case 0:
        cout << "Exiting program...\n";
        break;

    default:
        cout << "Invalid choice! Try again.\n";
}

    } while (choice != 0);

    return 0;
}
