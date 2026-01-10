#include "Library/Library.h"
#include "Member/Member.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;
    Book* b1 = new Book(1 ,"c++ Basics", "Bjarne Stroustrup");
    Book* b2 =new Book(2, "oop Concepts" , "Grady Booch");
    lib.addBook(b1);
    lib.addBook(b2);

    Member* m1 =new Student(101, "Mahmoud");
    Member* m2 = new Teacher(201, "Dr.Ahmed");

    lib.displayBooks();

    lib.borrowBook(1, m1);
    lib.borrowBook(2, m2);

    lib.displayBooks();

    lib.returnBook(1);
    lib.displayBooks();

    return 0;

}