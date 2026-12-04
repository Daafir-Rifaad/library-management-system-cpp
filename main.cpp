<<<<<<< HEAD
#include "menu.h"
#include "book.h"
#include "lending_manager.h"
#include "users.h"
#include "add_admin_users.h"

#include<iostream>
#include<stdio.h> //for headers 
#include<cstdlib> //for system()
#include<fstream> //for file handling

using namespace std;

/*******************************************
 *            login logic                  *
 *******************************************/

int LoginAttempt = 3;
const string MASTER_USER = "admin";
const string MASTER_KEY = "1234";

string login_user;
string login_key;

bool login(){

    if(login_user == MASTER_USER && login_key == MASTER_KEY){
        return true;
    }

    else{

        ifstream rFileAdmin("admin.txt");

        string SavedAdminUser, SavedAdminKey;

        while(rFileAdmin >> SavedAdminUser >> SavedAdminKey){

            if(login_user == SavedAdminUser && login_key == SavedAdminKey){
                return true;
            }
        }

        return false;
    }
}



/*******************************************
 *            main function                *
 *******************************************/

int main(){

    system("color 0b");

    while(LoginAttempt > 0){

        cout << "\n Enter user name : ";
        cin >> login_user;

        cout << "\n Enter passkey   : ";
        cin >> login_key;

        if(login()){

            cout << "\n Login successful!";
            cin.ignore();
            cin.get();

            menu();
            break;
        }

        else{

            system("cls");

            LoginAttempt--;

            cout << "\n Invalid credentials!";
            cout << "\n Attempts left : " << LoginAttempt;

            if(LoginAttempt == 0){

                
                system("cls");
                system("color 04");

                cout << "\n Too many failed attempts... Exiting!";

                cin.ignore();
                cin.get();

                exit(0);
            }

            cin.ignore();
            cin.get();
        }
    }

    return 0;
}

=======
#include "menu.h"
#include "book.h"
#include "lending_manager.h"
#include "users.h"
#include "add_admin_users.h"

#include<iostream>
#include<stdio.h> //for headers 
#include<cstdlib> //for system()
#include<fstream> //for file handling

using namespace std;

/*******************************************
 *            login logic                  *
 *******************************************/

int LoginAttempt = 3;
const string MASTER_USER = "admin";
const string MASTER_KEY = "1234";

string login_user;
string login_key;

bool login(){

    if(login_user == MASTER_USER && login_key == MASTER_KEY){
        return true;
    }

    else{

        ifstream rFileAdmin("admin.txt");

        string SavedAdminUser, SavedAdminKey;

        while(rFileAdmin >> SavedAdminUser >> SavedAdminKey){

            if(login_user == SavedAdminUser && login_key == SavedAdminKey){
                return true;
            }
        }

        return false;
    }
}



/*******************************************
 *            main function                *
 *******************************************/

int main(){

    system("color 0b");

    while(LoginAttempt > 0){

        cout << "\n Enter user name : ";
        cin >> login_user;

        cout << "\n Enter passkey   : ";
        cin >> login_key;

        if(login()){

            cout << "\n Login successful!";
            cin.ignore();
            cin.get();

            menu();
            break;
        }

        else{

            system("cls");

            LoginAttempt--;

            cout << "\n Invalid credentials!";
            cout << "\n Attempts left : " << LoginAttempt;

            if(LoginAttempt == 0){

                
                system("cls");
                system("color 04");

                cout << "\n Too many failed attempts... Exiting!";

                cin.ignore();
                cin.get();

                exit(0);
            }

            cin.ignore();
            cin.get();
        }
    }

    return 0;
}

>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
