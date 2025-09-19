#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    std::string isbn;
    std::string title;
    std::string author;
    bool isAvailable;

public:
    Book(std::string isbn, std::string title, std::string author);
    std::string getIsbn();
    std::string getTitle();
    std::string getAuthor();
    bool checkAvailability();
    bool borrowBook();
    void returnBook();
    void displayDetails();
};

#endif