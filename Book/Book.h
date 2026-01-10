#ifndef BOOK_H
#define Book_H
#include <string>
using namespace std;
class Book{
    private:
        int id;
        string author;
        string title;
        bool isBorrowed;
    public:
        Book(int id, string author, string title);
        int getId();
        string getAuthor();
        string getTitlel();
        bool getStatus();
        void borrowBook();
        void returnBook();
};
#endif;