#include "library.h"
#include <iostream>
#include <iomanip>

Book createBook(const std::string& title,
    const std::string& author,
    int year,
    double price)
{
    return Book{ title, author, year, price };
}

void printBook(const Book& book)
{
    std::cout << "Заглавие: " << book.title << "\n"
        << "Автор: " << book.author << "\n"
        << "Година: " << book.year << "\n"
        << "Цена: " << std::fixed << std::setprecision(2)
        << book.price << " лв.\n";
}

void initLibrary(Library& library, const std::string& name, int capacity)
{
    library.name = name;
    library.count = 0;
    library.books = new Book[capacity];
}

void freeLibrary(Library& library)
{
    delete[] library.books;
    library.books = nullptr;
    library.count = 0;
}

bool addBook(Library& library, const Book& book)
{
    library.books[library.count] = book;
    library.count++;
    return true;
}

void printLibrary(const Library& library)
{
    std::cout << "Библиотека: " << library.name << "\n";
    std::cout << "Брой книги: " << library.count << "\n\n";

    for (int i = 0; i < library.count; i++) {
        std::cout << "Книга #" << i + 1 << ":\n";
        printBook(library.books[i]);
        std::cout << "------------------------\n";
    }
}

double averageBookPrice(const Library& library)
{
    if (library.count == 0) return 0.0;

    double sum = 0;
    for (int i = 0; i < library.count; i++)
        sum += library.books[i].price;

    return sum / library.count;
}

Book oldestBookInLibrary(const Library& library)
{
    if (library.count == 0) return Book{};

    int oldestIndex = 0;

    for (int i = 1; i < library.count; i++) {
        if (library.books[i].year < library.books[oldestIndex].year)
            oldestIndex = i;
    }

    return library.books[oldestIndex];
}
