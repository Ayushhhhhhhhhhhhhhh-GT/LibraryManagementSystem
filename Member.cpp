#include "Member.h"
#include <iostream>

Member::Member(std::string memberId, std::string name)
    : memberId(memberId), name(name) {}

std::string Member::getMemberId() { return memberId; }
std::string Member::getName() { return name; }

bool Member::borrowBook(Book* book) {
    if (book->borrowBook()) {
        borrowedBooks.push_back(book);
        return true;
    }
    return false;
}

bool Member::returnBook(Book* book) {
    for (auto it = borrowedBooks.begin(); it != borrowedBooks.end(); ++it) {
        if (*it == book) {
            book->returnBook();
            borrowedBooks.erase(it);
            return true;
        }
    }
    return false;
}

void Member::displayBorrowedBooks() {
    if (borrowedBooks.empty()) {
        std::cout << name << " has no borrowed books." << std::endl;
    } else {
        std::cout << "Books borrowed by " << name << ":" << std::endl;
        for (Book* book : borrowedBooks) {
            book->displayDetails();
        }
    }
}