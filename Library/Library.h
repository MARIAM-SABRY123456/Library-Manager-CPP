#ifndef LIBRARY_H
#define LIBRARY_H
#include "DataStructures/LinkedList.h"
#include "DataStructures/Queue.h"
#include "DataStructures/Stack.h"

class Library {
    private:
        LinkedList books;
        Queue borrowQueue;
        Stack actions;
    public:
        void addBook(Book* book);
        void borrowBook(int bookId, Member* member);
        void returnBook( int BookId);
        void displayBooks();
};

#endif
