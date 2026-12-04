<<<<<<< HEAD
#include "return_book.h"
#include "globals.h"
#include "lending_manager.h"
#include "users.h"
#include "book.h"
#include "date_time.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation

using namespace std;

/*********************************************
 *            return book                    *
 *********************************************/

void return_book(){
    
    system("cls");
    system("color 0b");

    cout << "\n" << "Enter user ID for returning : ";
    cin >> return_user_id;

    User CheckUser; 
    bool user_found = false;

    ifstream rFileUser("user.txt");

    while(rFileUser >> CheckUser.ID >> CheckUser.Name >> CheckUser.Type){

        if(CheckUser.ID == return_user_id){
            system("cls");
            system("color 0b");

            user_found = true;

            cout << "\n User ID : " << CheckUser.ID;
            cout << "\n User Name : " << CheckUser.Name;
            cout << "\n User Type : " << CheckUser.Type;
        }

    }
    
    //rFileUser.close();

    if(!user_found){
        system("color 04");
        cout << "\n Error 404 User ID : " << lend_user_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    cout << "\n Enter returning Book ID : ";
    cin >> return_book_id;

    Book CheckBook;
    bool book_found = false;
    ifstream rFileBook("book.txt");

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){
        
        if(CheckBook.ID == return_book_id){
            
            system("cls");
            system("color 06");

            cout << "\n==========================================================================================";
            cout << "\n"
            << left
            << setw(9) << "ID"
            << setw(22) << "BOOK"
            << setw(18) << "CATEGORY"
            << setw(18) << "AUTHOR"
            << setw(18) << "PUBLISHER"
            << setw(10) << "QNT";
            cout << "\n==========================================================================================";
            cout << "\n"
            << left
            << setw(9) << CheckBook.ID
            << setw(22) << CheckBook.Name
            << setw(18) << CheckBook.Cat
            << setw(18) << CheckBook.Auth
            << setw(18) << CheckBook.Pub
            << setw(10) << CheckBook.Qnt;
            cout << "\n==========================================================================================";
            cout << "\n";
            cout << "\n Press Enter to continue!";

            cin.ignore();
            cin.get();

            book_found = true;
            break;
        }
    }

    if(!book_found){
        
    system("color 04");
    cout << "\n Error 404 Book ID : " << return_book_id << " not found!";
    cout << "\n Press Enter to return to Lending Manager!";

    cin.ignore();
    cin.get();
    return;
    }

    return_date();
    return;
=======
#include "return_book.h"
#include "globals.h"
#include "lending_manager.h"
#include "users.h"
#include "book.h"
#include "date_time.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation

using namespace std;

/*********************************************
 *            return book                    *
 *********************************************/

void return_book(){
    
    system("cls");
    system("color 0b");

    cout << "\n" << "Enter user ID for returning : ";
    cin >> return_user_id;

    User CheckUser; 
    bool user_found = false;

    ifstream rFileUser("user.txt");

    while(rFileUser >> CheckUser.ID >> CheckUser.Name >> CheckUser.Type){

        if(CheckUser.ID == return_user_id){
            system("cls");
            system("color 0b");

            user_found = true;

            cout << "\n User ID : " << CheckUser.ID;
            cout << "\n User Name : " << CheckUser.Name;
            cout << "\n User Type : " << CheckUser.Type;
        }

    }
    
    //rFileUser.close();

    if(!user_found){
        system("color 04");
        cout << "\n Error 404 User ID : " << lend_user_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    cout << "\n Enter returning Book ID : ";
    cin >> return_book_id;

    Book CheckBook;
    bool book_found = false;
    ifstream rFileBook("book.txt");

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){
        
        if(CheckBook.ID == return_book_id){
            
            system("cls");
            system("color 06");

            cout << "\n==========================================================================================";
            cout << "\n"
            << left
            << setw(9) << "ID"
            << setw(22) << "BOOK"
            << setw(18) << "CATEGORY"
            << setw(18) << "AUTHOR"
            << setw(18) << "PUBLISHER"
            << setw(10) << "QNT";
            cout << "\n==========================================================================================";
            cout << "\n"
            << left
            << setw(9) << CheckBook.ID
            << setw(22) << CheckBook.Name
            << setw(18) << CheckBook.Cat
            << setw(18) << CheckBook.Auth
            << setw(18) << CheckBook.Pub
            << setw(10) << CheckBook.Qnt;
            cout << "\n==========================================================================================";
            cout << "\n";
            cout << "\n Press Enter to continue!";

            cin.ignore();
            cin.get();

            book_found = true;
            break;
        }
    }

    if(!book_found){
        
    system("color 04");
    cout << "\n Error 404 Book ID : " << return_book_id << " not found!";
    cout << "\n Press Enter to return to Lending Manager!";

    cin.ignore();
    cin.get();
    return;
    }

    return_date();
    return;
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
}