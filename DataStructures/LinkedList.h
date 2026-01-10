#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include "Book/Book.h"

struct Node{
    Book* book;
    Node* next;
};

class LinkedList{
    private:
        Node* head;
    public:
        LinkedList();
        void addBook(Book* book);
        void displayBooks();
        Book* searchBook(int id);
};

#endif