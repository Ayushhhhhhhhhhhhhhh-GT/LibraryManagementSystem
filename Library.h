#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>
#include "Book.h"
#include "Member.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<Member> members;

public:
    void addBook(std::string isbn, std::string title, std::string author);
    void displayAllBooks();
    void addMember(std::string memberId, std::string name);
    void displayAllMembers();
    void borrowBook(std::string memberId, std::string isbn);
    void returnBook(std::string memberId, std::string isbn);
    Book* findBook(std::string isbn);
    Member* findMember(std::string memberId);
};

#endif