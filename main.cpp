#include <iostream>
#include "Library.h"

int main() {
    Library myLibrary;
    int choice;
    std::string isbn, title, author, memberId, name;

    std::cout << "=== Simple Library Management System ===" << std::endl;

    do {
        std::cout << "\n--- Menu ---" << std::endl;
        std::cout << "1. Add a Book" << std::endl;
        std::cout << "2. Register a Member" << std::endl;
        std::cout << "3. Display All Books" << std::endl;
        std::cout << "4. Display All Members" << std::endl;
        std::cout << "5. Borrow a Book" << std::endl;
        std::cout << "6. Return a Book" << std::endl;
        std::cout << "0. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore(); // Clear the input buffer

        switch (choice) {
            case 1:
                std::cout << "Enter ISBN: ";
                std::getline(std::cin, isbn);
                std::cout << "Enter Title: ";
                std::getline(std::cin, title);
                std::cout << "Enter Author: ";
                std::getline(std::cin, author);
                myLibrary.addBook(isbn, title, author);
                break;

            case 2:
                std::cout << "Enter Member ID: ";
                std::getline(std::cin, memberId);
                std::cout << "Enter Name: ";
                std::getline(std::cin, name);
                myLibrary.addMember(memberId, name);
                break;

            case 3:
                myLibrary.displayAllBooks();
                break;

            case 4:
                myLibrary.displayAllMembers();
                break;

            case 5:
                std::cout << "Enter Member ID: ";
                std::getline(std::cin, memberId);
                std::cout << "Enter Book ISBN to borrow: ";
                std::getline(std::cin, isbn);
                myLibrary.borrowBook(memberId, isbn);
                break;

            case 6:
                std::cout << "Enter Member ID: ";
                std::getline(std::cin, memberId);
                std::cout << "Enter Book ISBN to return: ";
                std::getline(std::cin, isbn);
                myLibrary.returnBook(memberId, isbn);
                break;

            case 0:
                std::cout << "Thank you for using the Library System. Goodbye!" << std::endl;
                break;

            default:
                std::cout << "Invalid choice! Please try again." << std::endl;
        }
    } while (choice != 0);

    return 0;
}