<<<<<<< HEAD
#ifndef BOOK_H
#define BOOK_H 
#include<string>

struct Book{
    std::string ID;
    std::string Name;
    std::string Cat;
    std::string Auth;
    std::string Pub;
    int Qnt;
};

void book_db(); 
void add_book();
void list_book();

=======
#ifndef BOOK_H
#define BOOK_H 
#include<string>

struct Book{
    std::string ID;
    std::string Name;
    std::string Cat;
    std::string Auth;
    std::string Pub;
    int Qnt;
};

void book_db(); 
void add_book();
void list_book();

>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
#endif 