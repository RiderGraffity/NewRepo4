#include <iostream>
#include "Contact.h"
#include "PhoneBook.h"

int main() {

    Contact c1("Dima Derjibsky", "1123123", "123123", "123123", "Arbitraj");
    Contact c2("Valerya", "123123", "123123", "123123", "Love");

    PhoneBook pb;
    pb.addContact(c1);
    pb.addContact(c2);

    std::cout << "All contacts after adding:\n";
    pb.showAll();

    std::cout << "Searching for Valerya:\n";
    pb.searchContact("Valerya");

    pb.deleteContact(0);
    std::cout << "\nAll contacts after deleting first one:\n";
    pb.showAll();

    std::cout << "\nAdd a new contact interactively:\n";
    pb.addContactInteractive();
    std::cout << "\nAll contacts after interactive add:\n";
    pb.showAll();

    pb.saveToFileC("contacts.txt");

    PhoneBook pb2;
    pb2.loadFromFileC("contacts.txt");
    std::cout << "\nLoaded contacts from file:\n";
    pb2.showAll();
}
