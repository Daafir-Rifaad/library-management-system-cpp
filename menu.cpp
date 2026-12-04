<<<<<<< HEAD
#include "menu.h"
#include "book.h"
#include "lending_manager.h"
#include "users.h"
#include "add_admin_users.h"


#include<iostream>
#include<cstdlib> //for system()
#include<limits> //date type limitter 

using namespace std;

/*******************************************
 *            main menu                    *
 *******************************************/

void menu(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n               LIBRARY MANAGER";
        cout << "\n====================================================";
        cout << "\n";
        cout << "\n [1] Books database";
        cout << "\n [2] Lending";
        cout << "\n [3] Users";
        cout << "\n [4] Admin users";
        cout << "\n [0] Exit";
        cout << "\n";
        cout << "\n Pending input : ";
        
        Menu LibraryMenu;
        cin >> LibraryMenu.Choice;

        if(cin.fail()){
            system("color 04");

            cout << "\n Invalid Input... ";
            cout << "\n Numerical Inputs only";
            cout << "\n";
            cout << "\n Pending Input : ";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cin.get();
            continue;
        }

        switch(LibraryMenu.Choice){

            case 1:
                book_db();
                break;

            case 2:
                lending_manager();
                break;

            case 3:
                users();
                break;

            case 4:
                add_admin_users();
                break;

            case 0:
                exit(0);

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
=======
#include "menu.h"
#include "book.h"
#include "lending_manager.h"
#include "users.h"
#include "add_admin_users.h"


#include<iostream>
#include<cstdlib> //for system()
#include<limits> //date type limitter 

using namespace std;

/*******************************************
 *            main menu                    *
 *******************************************/

void menu(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n               LIBRARY MANAGER";
        cout << "\n====================================================";
        cout << "\n";
        cout << "\n [1] Books database";
        cout << "\n [2] Lending";
        cout << "\n [3] Users";
        cout << "\n [4] Admin users";
        cout << "\n [0] Exit";
        cout << "\n";
        cout << "\n Pending input : ";
        
        Menu LibraryMenu;
        cin >> LibraryMenu.Choice;

        if(cin.fail()){
            system("color 04");

            cout << "\n Invalid Input... ";
            cout << "\n Numerical Inputs only";
            cout << "\n";
            cout << "\n Pending Input : ";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cin.get();
            continue;
        }

        switch(LibraryMenu.Choice){

            case 1:
                book_db();
                break;

            case 2:
                lending_manager();
                break;

            case 3:
                users();
                break;

            case 4:
                add_admin_users();
                break;

            case 0:
                exit(0);

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
}