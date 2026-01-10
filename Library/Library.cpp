#include "Library/Library.h"
#include <iostream>
using namespace std;

void Library :: addBook( Book* book ) {
    books.addBook(book);
    actions.push("Added book :" + book->getTitlel());
}

void Library :: borrowBook( int bookId, Member* member ) {
    Book* book = books.searchBook(bookId);
    if(book && !book->getStatus()) {
        book->borrowBook();
        borrowQueue.enqueue(member);
        actions.push("Borrowed book :" + book->getTitlel());
        cout<< member->getName() << "borrowed" << book->getTitlel() <<endl;
    }
    else{
        cout << "Book not available!" << endl;
    }
}

void Library :: returnBook(int bookId) {
    Book* book = books.searchBook(bookId);
    if(book && book->getStatus()) {
        book->returnBook();
        actions.push("Returned book :" + book->getTitlel());
        cout << "Book returned :" << book->getTitlel() <<endl;
    }
    else{
        cout << "Book not borrowed!" << endl;
    }
}

void Library :: displayBooks() {
    books.displayBooks();
}
