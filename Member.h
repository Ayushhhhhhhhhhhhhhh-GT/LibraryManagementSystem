#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <vector>
#include "Book.h"

class Member {
private:
    std::string memberId;
    std::string name;
    std::vector<Book*> borrowedBooks;

public:
    Member(std::string memberId, std::string name);
    std::string getMemberId();
    std::string getName();
    bool borrowBook(Book* book);
    bool returnBook(Book* book);
    void displayBorrowedBooks();
};

#endif