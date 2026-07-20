#ifndef USERS_H
#define USERS_H
#include<string>

struct User{
    std::string ID;
    std::string Name; 
    std::string Type;
};

void users();
void add_users();
void list_users();

#endif
