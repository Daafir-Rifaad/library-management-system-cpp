<<<<<<< HEAD
#include "lend_book.h"
#include "globals.h"
#include "lending_manager.h"
#include "book.h"
#include "users.h"
#include "blacklist.h"
#include "date_time.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation

using namespace std;


/*******************************************
 *            lend book                    *
 *******************************************/
                                                                                 
void lend_book(){
    system("cls");
    system("color 0b");
    
    

    cout << "\n Enter user ID : ";
    cin >> lend_user_id;

    User CheckUser; 
    bool user_found = false;

    ifstream rFileUser("user.txt");

    while(rFileUser >> CheckUser.ID >> CheckUser.Name >> CheckUser.Type){

        if(CheckUser.ID == lend_user_id){

            system("cls");
            system("color 0b");

            user_found = true;

            cout << "\n User ID : " << CheckUser.ID;
            cout << "\n User Name : " << CheckUser.Name;
            cout << "\n User Type : " << CheckUser.Type;

            if(is_blacklisted()){

                system("color 04");

                cout << "\n Can not lend books to this user!";
                cout << "\n User is BLACK LISTED!...";
                
                cin.ignore();
                cin.get();
                return;
            }

            break;
        }

    }

    rFileUser.close();

    if(!user_found){
        system("color 04");
        cout << "\n Error 404 User ID : " << lend_user_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    
    cout << "\n Enter Book ID for renting : ";
    cin >> lend_book_id;

    Book CheckBook;
    ifstream rFileBook("book.txt");

    bool book_found = false;

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){

        if(CheckBook.ID == lend_book_id){

            if(CheckBook.Qnt > 0){
                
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
                cout << "\n Press Enter to continue with the lending process!";

                cin.ignore();
                cin.get();
            }  

            else{

                system("cls");
                system("color 04");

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
                cout << "\n Book out of stock!";
                cout << "\n Press Enter to return to Lending Manager!";

                cin.ignore();
                cin.get();
                return;
            }

            book_found = true;
            break;
        }


    }

    //for invalid book id 
    if(!book_found){
        
        system("color 04");
        cout << "\n Error 404 Book ID : " << lend_book_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    lend_date();
    return;
}



=======
#include "lend_book.h"
#include "globals.h"
#include "lending_manager.h"
#include "book.h"
#include "users.h"
#include "blacklist.h"
#include "date_time.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation

using namespace std;


/*******************************************
 *            lend book                    *
 *******************************************/
                                                                                 
void lend_book(){
    system("cls");
    system("color 0b");
    
    

    cout << "\n Enter user ID : ";
    cin >> lend_user_id;

    User CheckUser; 
    bool user_found = false;

    ifstream rFileUser("user.txt");

    while(rFileUser >> CheckUser.ID >> CheckUser.Name >> CheckUser.Type){

        if(CheckUser.ID == lend_user_id){

            system("cls");
            system("color 0b");

            user_found = true;

            cout << "\n User ID : " << CheckUser.ID;
            cout << "\n User Name : " << CheckUser.Name;
            cout << "\n User Type : " << CheckUser.Type;

            if(is_blacklisted()){

                system("color 04");

                cout << "\n Can not lend books to this user!";
                cout << "\n User is BLACK LISTED!...";
                
                cin.ignore();
                cin.get();
                return;
            }

            break;
        }

    }

    rFileUser.close();

    if(!user_found){
        system("color 04");
        cout << "\n Error 404 User ID : " << lend_user_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    
    cout << "\n Enter Book ID for renting : ";
    cin >> lend_book_id;

    Book CheckBook;
    ifstream rFileBook("book.txt");

    bool book_found = false;

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){

        if(CheckBook.ID == lend_book_id){

            if(CheckBook.Qnt > 0){
                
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
                cout << "\n Press Enter to continue with the lending process!";

                cin.ignore();
                cin.get();
            }  

            else{

                system("cls");
                system("color 04");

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
                cout << "\n Book out of stock!";
                cout << "\n Press Enter to return to Lending Manager!";

                cin.ignore();
                cin.get();
                return;
            }

            book_found = true;
            break;
        }


    }

    //for invalid book id 
    if(!book_found){
        
        system("color 04");
        cout << "\n Error 404 Book ID : " << lend_book_id << " not found!";
        cout << "\n Press Enter to return to Lending Manager!";

        cin.ignore();
        cin.get();
        return;
    }

    lend_date();
    return;
}



>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
