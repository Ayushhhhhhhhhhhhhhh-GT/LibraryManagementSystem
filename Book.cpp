#include "Book.h"
#include <iostream>

Book::Book(std::string isbn, std::string title, std::string author)
    : isbn(isbn), title(title), author(author), isAvailable(true) {}

std::string Book::getIsbn() { return isbn; }
std::string Book::getTitle() { return title; }
std::string Book::getAuthor() { return author; }
bool Book::checkAvailability() { return isAvailable; }

bool Book::borrowBook() {
    if (isAvailable) {
        isAvailable = false;
        return true;
    }
    return false;
}

void Book::returnBook() {
    isAvailable = true;
}

void Book::displayDetails() {
    std::cout << "ISBN: " << isbn << " | Title: " << title << " | Author: " << author << " | Available: " << (isAvailable ? "Yes" : "No") << std::endl;
}