#include "DataStructures/LinkedList.h"
#include <iostream>
using namespace std;

LinkedList :: LinkedList() {head: nullptr ;}
void LinkedList :: addBook(Book* book) {
    Node*newNode = new Node{book,nullptr};
    if(!head) head =newNode;
    else{
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
    }
}

void LinkedList :: displayBooks() {
    Node* temp = head;
    while (temp) {
        cout<<"ID :" << temp->book->getId()
        <<"Title :" << temp->book->getTitlel()
        <<"Author :" << temp->book->getAuthor()
        <<"Status :" << (temp->book->getStatus() ? "Borrowed" : "Available" )
        <<endl;
    }
    temp = temp->next;
}

Book* LinkedList :: searchBook(int id) {
    Node* temp = head;
    while(temp) {
        if(temp->book->getId() == id) return temp->book;
        temp = temp->next;
    }
    return nullptr;
}