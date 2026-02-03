#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>

struct Book {
    std::string title;
    std::string author;
    int year;
    double price;
};

struct Library {
    std::string name;
    Book* books;
    int count;
};

// Работа с книги
Book createBook(const std::string& title,
    const std::string& author,
    int year,
    double price);

void printBook(const Book& book);

// Работа с библиотеката
void initLibrary(Library& library, const std::string& name, int capacity);
void freeLibrary(Library& library);
bool addBook(Library& library, const Book& book);

void printLibrary(const Library& library);
double averageBookPrice(const Library& library);
Book oldestBookInLibrary(const Library& library);

#endif
