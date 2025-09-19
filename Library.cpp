#include "Library.h"
#include <iostream>

void Library::addBook(std::string isbn, std::string title, std::string author) {
    books.push_back(Book(isbn, title, author));
    std::cout << "Book added successfully!" << std::endl;
}

void Library::displayAllBooks() {
    std::cout << "\n--- Library Catalog ---" << std::endl;
    for (Book& book : books) {
        book.displayDetails();
    }
}

void Library::addMember(std::string memberId, std::string name) {
    members.push_back(Member(memberId, name));
    std::cout << "Member registered successfully!" << std::endl;
}

void Library::displayAllMembers() {
    std::cout << "\n--- Library Members ---" << std::endl;
    for (Member& member : members) {
        std::cout << "ID: " << member.getMemberId() << " | Name: " << member.getName() << std::endl;
    }
}

Book* Library::findBook(std::string isbn) {
    for (Book& book : books) {
        if (book.getIsbn() == isbn) {
            return &book;
        }
    }
    return nullptr;
}

Member* Library::findMember(std::string memberId) {
    for (Member& member : members) {
        if (member.getMemberId() == memberId) {
            return &member;
        }
    }
    return nullptr;
}

void Library::borrowBook(std::string memberId, std::string isbn) {
    Member* member = findMember(memberId);
    Book* book = findBook(isbn);

    if (member == nullptr) {
        std::cout << "Error: Member not found!" << std::endl;
        return;
    }
    if (book == nullptr) {
        std::cout << "Error: Book not found!" << std::endl;
        return;
    }

    if (member->borrowBook(book)) {
        std::cout << "Book borrowed successfully!" << std::endl;
    } else {
        std::cout << "Error: Book is not available for borrowing." << std::endl;
    }
}

void Library::returnBook(std::string memberId, std::string isbn) {
    Member* member = findMember(memberId);
    Book* book = findBook(isbn);

    if (member == nullptr || book == nullptr) {
        std::cout << "Error: Member or Book not found!" << std::endl;
        return;
    }

    if (member->returnBook(book)) {
        std::cout << "Book returned successfully!" << std::endl;
    } else {
        std::cout << "Error: This book was not borrowed by this member." << std::endl;
    }
}