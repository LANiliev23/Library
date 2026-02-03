#include "library.h"
#include <iostream>

int main()
{
    Library lib;
    initLibrary(lib, "Градска библиотека", 10);

    addBook(lib, createBook("Под игото", "Иван Вазов", 1894, 15.50));
    addBook(lib, createBook("Бай Ганьо", "Алеко Константинов", 1895, 12.30));
    addBook(lib, createBook("Тютюн", "Димитър Димов", 1951, 18.90));

    printLibrary(lib);

    std::cout << "Средна цена: " << averageBookPrice(lib) << " лв.\n";

    Book oldest = oldestBookInLibrary(lib);
    std::cout << "\nНай-стара книга:\n";
    printBook(oldest);

    freeLibrary(lib);
    return 0;
}
