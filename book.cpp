<<<<<<< HEAD
#include "book.h"
#include "menu.h"

#include<iostream>
#include<fstream> //file handling 
#include<cstdlib> //for system()
#include<limits> //data type limitter 
#include<string> //string manipulation
#include<sstream> //string manipulation
#include<iomanip> //string manipulation
#include<cstdio> // to remove files 

using namespace std;

/*******************************************
 *            book database                *
 *******************************************/

void book_db(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n             BOOK DATABASE MANAGER";
        cout << "\n====================================================";

        cout << "\n";
        cout << "\n [1] Show database";
        cout << "\n [2] Add book";
        cout << "\n [0] Return to menu";

        cout << "\n";
        cout << "\n Pending input : ";

        Menu BookdbMngr;
        cin >> BookdbMngr.Choice;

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

        switch(BookdbMngr.Choice){

            case 1:
                list_book();
                break;

            case 2:
                add_book();
                break;

            case 0:
                return;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
}



/*******************************************
 *            add book                     *
 *******************************************/

void add_book(){

    system("cls");
    system("color 0b");

    Book NewBook;
    Book CheckBook;

    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter [0] to return";
    cout << "\n Enter book name : ";
    cin >> NewBook.Name;

    if(NewBook.Name == "0"){
        return;
    }

    ifstream rFileBook("book.txt");

    bool found = false;

    ofstream wFileTemp("temp.txt");

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){

        if(CheckBook.Name == NewBook.Name){

            found = true;

            cout << "\n Book already exists!";
            cout << "\n Enter quantity to add : ";
            cin >> NewBook.Qnt;

            CheckBook.Qnt += NewBook.Qnt;

            wFileTemp << CheckBook.ID << " "
                      << CheckBook.Name << " "
                      << CheckBook.Cat << " "
                      << CheckBook.Auth << " "
                      << CheckBook.Pub << " "
                      << CheckBook.Qnt << endl;

            cout << "\n Quantity updated successfully!";
        }

        else{

            wFileTemp << CheckBook.ID << " "
                      << CheckBook.Name << " "
                      << CheckBook.Cat << " "
                      << CheckBook.Auth << " "
                      << CheckBook.Pub << " "
                      << CheckBook.Qnt << endl;
        }
    }

    rFileBook.close();
    wFileTemp.close();

    remove("book.txt");
    rename("temp.txt", "book.txt");

    if(found){

        cin.ignore();
        cin.get();
        return;
    }

    cout << "\n Enter category : ";
    cin >> NewBook.Cat;

    cout << "\n Enter author : ";
    cin >> NewBook.Auth;

    cout << "\n Enter publisher : ";
    cin >> NewBook.Pub;

    cout << "\n Enter quantity : ";
    cin >> NewBook.Qnt;


    ifstream rFileBook2("book.txt");

    int book_count = 0;
    string line;

    while(getline(rFileBook2, line)){
        book_count++;
    }

    rFileBook2.close();

    stringstream temp_id;

    temp_id << setw(7) << setfill('0') << (book_count + 1);

    NewBook.ID = temp_id.str();

    ofstream wFileBook("book.txt", ios::app);

    wFileBook   << NewBook.ID << " "
                << NewBook.Name << " "
                << NewBook.Cat << " "
                << NewBook.Auth << " "
                << NewBook.Pub << " "
                << NewBook.Qnt << endl;

    wFileBook.close();

    cout << "\n Book added successfully!";

    cout << "\n\n";
    cout << NewBook.ID << " "
         << NewBook.Name << " "
         << NewBook.Cat << " "
         << NewBook.Auth << " "
         << NewBook.Pub << " "
         << NewBook.Qnt;

    cin.ignore();
    cin.get();
}



/*******************************************
 *            list book                    *
 *******************************************/

void list_book(){

    system("cls");
    system("color 06");

    ifstream rFileBook("book.txt");

    Book ListBook;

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

    while(rFileBook >> ListBook.ID >> ListBook.Name >> ListBook.Cat >> ListBook.Auth >> ListBook.Pub >> ListBook.Qnt){

        cout << "\n"
             << left
             << setw(9) << ListBook.ID
             << setw(22) << ListBook.Name
             << setw(18) << ListBook.Cat
             << setw(18) << ListBook.Auth
             << setw(18) << ListBook.Pub
             << setw(10) << ListBook.Qnt;
    }

    cout << "\n==========================================================================================";

    rFileBook.close();

    cin.ignore();
    cin.get();
}
=======
#include "book.h"
#include "menu.h"

#include<iostream>
#include<fstream> //file handling 
#include<cstdlib> //for system()
#include<limits> //data type limitter 
#include<string> //string manipulation
#include<sstream> //string manipulation
#include<iomanip> //string manipulation
#include<cstdio> // to remove files 

using namespace std;

/*******************************************
 *            book database                *
 *******************************************/

void book_db(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n             BOOK DATABASE MANAGER";
        cout << "\n====================================================";

        cout << "\n";
        cout << "\n [1] Show database";
        cout << "\n [2] Add book";
        cout << "\n [0] Return to menu";

        cout << "\n";
        cout << "\n Pending input : ";

        Menu BookdbMngr;
        cin >> BookdbMngr.Choice;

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

        switch(BookdbMngr.Choice){

            case 1:
                list_book();
                break;

            case 2:
                add_book();
                break;

            case 0:
                return;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
}



/*******************************************
 *            add book                     *
 *******************************************/

void add_book(){

    system("cls");
    system("color 0b");

    Book NewBook;
    Book CheckBook;

    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter [0] to return";
    cout << "\n Enter book name : ";
    cin >> NewBook.Name;

    if(NewBook.Name == "0"){
        return;
    }

    ifstream rFileBook("book.txt");

    bool found = false;

    ofstream wFileTemp("temp.txt");

    while(rFileBook >> CheckBook.ID >> CheckBook.Name >> CheckBook.Cat >> CheckBook.Auth >> CheckBook.Pub >> CheckBook.Qnt){

        if(CheckBook.Name == NewBook.Name){

            found = true;

            cout << "\n Book already exists!";
            cout << "\n Enter quantity to add : ";
            cin >> NewBook.Qnt;

            CheckBook.Qnt += NewBook.Qnt;

            wFileTemp << CheckBook.ID << " "
                      << CheckBook.Name << " "
                      << CheckBook.Cat << " "
                      << CheckBook.Auth << " "
                      << CheckBook.Pub << " "
                      << CheckBook.Qnt << endl;

            cout << "\n Quantity updated successfully!";
        }

        else{

            wFileTemp << CheckBook.ID << " "
                      << CheckBook.Name << " "
                      << CheckBook.Cat << " "
                      << CheckBook.Auth << " "
                      << CheckBook.Pub << " "
                      << CheckBook.Qnt << endl;
        }
    }

    rFileBook.close();
    wFileTemp.close();

    remove("book.txt");
    rename("temp.txt", "book.txt");

    if(found){

        cin.ignore();
        cin.get();
        return;
    }

    cout << "\n Enter category : ";
    cin >> NewBook.Cat;

    cout << "\n Enter author : ";
    cin >> NewBook.Auth;

    cout << "\n Enter publisher : ";
    cin >> NewBook.Pub;

    cout << "\n Enter quantity : ";
    cin >> NewBook.Qnt;


    ifstream rFileBook2("book.txt");

    int book_count = 0;
    string line;

    while(getline(rFileBook2, line)){
        book_count++;
    }

    rFileBook2.close();

    stringstream temp_id;

    temp_id << setw(7) << setfill('0') << (book_count + 1);

    NewBook.ID = temp_id.str();

    ofstream wFileBook("book.txt", ios::app);

    wFileBook   << NewBook.ID << " "
                << NewBook.Name << " "
                << NewBook.Cat << " "
                << NewBook.Auth << " "
                << NewBook.Pub << " "
                << NewBook.Qnt << endl;

    wFileBook.close();

    cout << "\n Book added successfully!";

    cout << "\n\n";
    cout << NewBook.ID << " "
         << NewBook.Name << " "
         << NewBook.Cat << " "
         << NewBook.Auth << " "
         << NewBook.Pub << " "
         << NewBook.Qnt;

    cin.ignore();
    cin.get();
}



/*******************************************
 *            list book                    *
 *******************************************/

void list_book(){

    system("cls");
    system("color 06");

    ifstream rFileBook("book.txt");

    Book ListBook;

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

    while(rFileBook >> ListBook.ID >> ListBook.Name >> ListBook.Cat >> ListBook.Auth >> ListBook.Pub >> ListBook.Qnt){

        cout << "\n"
             << left
             << setw(9) << ListBook.ID
             << setw(22) << ListBook.Name
             << setw(18) << ListBook.Cat
             << setw(18) << ListBook.Auth
             << setw(18) << ListBook.Pub
             << setw(10) << ListBook.Qnt;
    }

    cout << "\n==========================================================================================";

    rFileBook.close();

    cin.ignore();
    cin.get();
}
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
