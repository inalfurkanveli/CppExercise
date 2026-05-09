#include <iostream>
#include <cstring>
using namespace std;
class Author {
private:
    char firstName[50];
    char lastName[50];
    char biography[100];
public:
    Author() {
        strcpy(firstName,"");
        strcpy(lastName,"");
        strcpy(biography,"");
    }
    Author(char* firstName,char* lastName, char* biography) {
        strcpy(this->firstName,firstName);
        strcpy(this->lastName,lastName);
        strcpy(this->biography,biography);
    }
    Author(Author& other) {
        strcpy(this->firstName,other.firstName);
        strcpy(this->lastName,other.lastName);
        strcpy(this->biography,other.biography);
    }
    void print() {
        cout<<biography<<endl;
    }

};
class Book {
private:
    char title[50];
    int pageCount;
    Author author;

public:
    Book() {
        strcpy(title," ");
        pageCount=0;
        author=Author();
    }
    Book(char* title,int pageCount,Author author) {
        strcpy(this->title,title);
        this->pageCount=pageCount;
        this->author=author;
    }
    Book(Book& other) {
        strcpy(title,other.title);
        this->pageCount=other.pageCount;
        this->author=other.author;
    }

    void print() {
        cout<<title<<" "<<pageCount<<" - ";
        author.print();
    }
};

//DO NOT CHANGE MAIN FUNCTION
int main() {
    int testCase;
    cin >> testCase;

    char firstName[50], lastName[50], biography[50], bookTitle[50];
    int year;

    if (testCase == 1) {
        cout << "TESTING DEFAULT CONSTRUCTOR FOR AUTHOR" << endl;
        Author c;
        cout << "TEST PASSED" << endl;
    } else if (testCase == 2) {
        cout << "TESTING CONSTRUCTOR WITH ARGUMENTS FOR AUTHOR" << endl;
        cin >> firstName >> lastName >> biography;
        Author c(firstName, lastName, biography);
        cout << "TEST PASSED" << endl;
    } else if (testCase == 3) {
        cout << "TESTING COPY CONSTRUCTOR FOR AUTHOR" << endl;
        cin >> firstName >> lastName >> biography;
        Author original(firstName, lastName, biography);
        Author copy(original);
        copy.print();
        cout << "\nTEST PASSED" << endl;
    } else if (testCase == 4) {
        cout << "TESTING PRINT() FOR AUTHOR" << endl;
        cin >> firstName >> lastName >> biography;
        Author a(firstName, lastName, biography);
        a.print();
        cout << "\nTEST PASSED" << endl;
    } else if (testCase == 5) {
        cout << "TESTING DEFAULT CONSTRUCTOR FOR BOOK" << endl;
        Book b;
        cout << "TEST PASSED" << endl;
    } else if (testCase == 6) {
        cout << "TESTING CONSTRUCTOR WITH ARGUMENTS FOR BOOK" << endl;
        cin >> firstName >> lastName >> biography >> bookTitle >> year;
        Author a(firstName, lastName, biography);
        Book b(bookTitle, year, a);
        cout << "TEST PASSED" << endl;
    } else if (testCase == 7) {
        cout << "TESTING COPY CONSTRUCTOR FOR BOOK" << endl;
        cin >> firstName >> lastName >> biography >> bookTitle >> year;
        Author a(firstName, lastName, biography);
        Book original(bookTitle, year, a);
        Book copy(original);
        copy.print();
        cout << "TEST PASSED" << endl;
    } else if (testCase == 8) {
        cout << "TESTING PRINT() FOR SONG" << endl;
        cin >> firstName >> lastName >> biography >> bookTitle >> year;
        Author a(firstName, lastName, biography);
        Book b(bookTitle, year, a);
        b.print();
        cout << "TEST PASSED" << endl;
    }

    return 0;
}
