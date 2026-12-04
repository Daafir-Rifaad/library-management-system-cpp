<<<<<<< HEAD
#include "date_time.h"
#include "globals.h"
#include "lend_book.h"
#include "return_book.h"

#include<iostream>
#include<fstream>
#include<cstdlib> //for system()
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation
#include<chrono> //date and time handling 

using namespace std;

/********************************************
 *            lending Date                  *
 ********************************************/

void lend_date(){

    system("cls");
    system("color 06");

    auto sys_day_borrow = chrono::floor<chrono::days>(chrono::system_clock::now()); 

    chrono::year_month_day date_borrow{sys_day_borrow};


    ofstream wFileDate("date.txt", ios::app);

    wFileDate << int(date_borrow.year()) << " "
              << unsigned(date_borrow.month()) << " "
              << unsigned(date_borrow.day()) << " "
              << lend_user_id << " "
              << lend_book_id << "\n";
    
    cout << "Borrow Date : "
         << int(date_borrow.year()) << "."
         << unsigned(date_borrow.month()) << "."
         << unsigned(date_borrow.day()) << "\n"
         << "User ID : "
         << lend_user_id << "\n"
         << "Book ID : "
         << lend_book_id << "\n";
    
    wFileDate.close();

    cin.ignore();
    cin.get();
    return;
}

/******************************************************
 *            return date and fining                  *
 ******************************************************/

void return_date(){

    auto sys_day_now = chrono::floor<chrono::days>(chrono::system_clock::now());

    int yy,mm,dd;
    string uu,bb;
    bool record_found = false;
    chrono::year_month_day date_borrowed;

    ifstream rFileDate("date.txt");

    while(rFileDate >> yy >> mm >> dd >> uu >> bb){

        if(uu == return_user_id && bb == return_book_id){

             date_borrowed = chrono::year_month_day{
                chrono::year{yy},
                chrono::month{static_cast<unsigned>(mm)},
                chrono::day{static_cast<unsigned>(dd)}
            };

            record_found = true;
            break;
        }
    }

    rFileDate.close();

    //convert them to sys_days 
    chrono::sys_days sys_day_borrowed{date_borrowed};
    auto sys_day_due = sys_day_borrowed + chrono::days(14);

    if(sys_day_now > sys_day_due){

                ifstream rFileDateUpdate("date.txt");
        ofstream wFileDateTemp("temp.txt");
        int year_update, month_update, day_update;
        string user_update, book_update;

        while(rFileDateUpdate >> year_update >> month_update >> day_update >> user_update >> book_update){

            if(user_update == return_user_id && book_update == return_book_id){
                continue;
            }

            else{

                wFileDateTemp << year_update << " "
                              << month_update << " "
                              << day_update << " "
                              << user_update << " "
                              << book_update << "\n";
            }
        }

        rFileDateUpdate.close();
        wFileDateTemp.close();
        remove("date.txt");
        rename("temp.txt","date.txt");

        auto fine = static_cast<int>((sys_day_now - sys_day_due).count()) * 20; 

        ofstream wFileFine("fine.txt",ios::app);

        wFileFine << return_user_id << " "
                  << fine << "\n";

        wFileFine.close();

        system("cls");
        system("color 04");
        cout << "Past due date !" << endl;
        cout << "Due Fine : " << fine << endl;

        ifstream rFileFine("fine.txt");
        ofstream wFileBlacklist("blacklist.txt");

        string fined_user_id;
        int fined_amount, fined_count = 0;

        while(rFileFine >> fined_user_id >> fined_amount){
            
            if(fined_user_id == return_user_id){
                ++fined_count;
            }

        }

        if(fined_count > 5){
            wFileBlacklist << return_user_id << "/n";
            system("color 04");
            cout << "User repeatedly ignored return protocol!" << endl;
            cout << "User have been blacklisted!" << endl;
        }

        rFileFine.close();
        wFileBlacklist.close();
        cin.ignore();
        cin.get();
        return;
    }

    else{
        
        ifstream rFileDateUpdate("date.txt");
        ofstream wFileDateTemp("temp.txt");
        int year_update, month_update, day_update;
        string user_update, book_update;

        while(rFileDateUpdate >> year_update >> month_update >> day_update >> user_update >> book_update){

            if(user_update == return_user_id && book_update == return_book_id){
                continue;
            }

            else{

                wFileDateTemp << year_update << " "
                              << month_update << " "
                              << day_update << " "
                              << user_update << " "
                              << book_update << "\n";
            }
        }

        rFileDateUpdate.close();
        wFileDateTemp.close();
        remove("date.txt");
        rename("temp.txt","date.txt");

        system("cls");
        system("color 0b");
        cout << "File records updated successfully!" << endl;

        cin.ignore();
        cin.get();
        return;
        
    }

    if(!record_found){
    system("color 04");
    cout << "\n Error 404 record not found!";
    cout << "\n Press Enter to return to Lending Manager!";

    cin.ignore();
    cin.get();
    return;
    }
}
=======
#include "date_time.h"
#include "globals.h"
#include "lend_book.h"
#include "return_book.h"

#include<iostream>
#include<fstream>
#include<cstdlib> //for system()
#include<string> //string maniputaion
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation
#include<chrono> //date and time handling 

using namespace std;

/********************************************
 *            lending Date                  *
 ********************************************/

void lend_date(){

    system("cls");
    system("color 06");

    auto sys_day_borrow = chrono::floor<chrono::days>(chrono::system_clock::now()); 

    chrono::year_month_day date_borrow{sys_day_borrow};


    ofstream wFileDate("date.txt", ios::app);

    wFileDate << int(date_borrow.year()) << " "
              << unsigned(date_borrow.month()) << " "
              << unsigned(date_borrow.day()) << " "
              << lend_user_id << " "
              << lend_book_id << "\n";
    
    cout << "Borrow Date : "
         << int(date_borrow.year()) << "."
         << unsigned(date_borrow.month()) << "."
         << unsigned(date_borrow.day()) << "\n"
         << "User ID : "
         << lend_user_id << "\n"
         << "Book ID : "
         << lend_book_id << "\n";
    
    wFileDate.close();

    cin.ignore();
    cin.get();
    return;
}

/******************************************************
 *            return date and fining                  *
 ******************************************************/

void return_date(){

    auto sys_day_now = chrono::floor<chrono::days>(chrono::system_clock::now());

    int yy,mm,dd;
    string uu,bb;
    bool record_found = false;
    chrono::year_month_day date_borrowed;

    ifstream rFileDate("date.txt");

    while(rFileDate >> yy >> mm >> dd >> uu >> bb){

        if(uu == return_user_id && bb == return_book_id){

             date_borrowed = chrono::year_month_day{
                chrono::year{yy},
                chrono::month{static_cast<unsigned>(mm)},
                chrono::day{static_cast<unsigned>(dd)}
            };

            record_found = true;
            break;
        }
    }

    rFileDate.close();

    //convert them to sys_days 
    chrono::sys_days sys_day_borrowed{date_borrowed};
    auto sys_day_due = sys_day_borrowed + chrono::days(14);

    if(sys_day_now > sys_day_due){

                ifstream rFileDateUpdate("date.txt");
        ofstream wFileDateTemp("temp.txt");
        int year_update, month_update, day_update;
        string user_update, book_update;

        while(rFileDateUpdate >> year_update >> month_update >> day_update >> user_update >> book_update){

            if(user_update == return_user_id && book_update == return_book_id){
                continue;
            }

            else{

                wFileDateTemp << year_update << " "
                              << month_update << " "
                              << day_update << " "
                              << user_update << " "
                              << book_update << "\n";
            }
        }

        rFileDateUpdate.close();
        wFileDateTemp.close();
        remove("date.txt");
        rename("temp.txt","date.txt");

        auto fine = static_cast<int>((sys_day_now - sys_day_due).count()) * 20; 

        ofstream wFileFine("fine.txt",ios::app);

        wFileFine << return_user_id << " "
                  << fine << "\n";

        wFileFine.close();

        system("cls");
        system("color 04");
        cout << "Past due date !" << endl;
        cout << "Due Fine : " << fine << endl;

        ifstream rFileFine("fine.txt");
        ofstream wFileBlacklist("blacklist.txt");

        string fined_user_id;
        int fined_amount, fined_count = 0;

        while(rFileFine >> fined_user_id >> fined_amount){
            
            if(fined_user_id == return_user_id){
                ++fined_count;
            }

        }

        if(fined_count > 5){
            wFileBlacklist << return_user_id << "/n";
            system("color 04");
            cout << "User repeatedly ignored return protocol!" << endl;
            cout << "User have been blacklisted!" << endl;
        }

        rFileFine.close();
        wFileBlacklist.close();
        cin.ignore();
        cin.get();
        return;
    }

    else{
        
        ifstream rFileDateUpdate("date.txt");
        ofstream wFileDateTemp("temp.txt");
        int year_update, month_update, day_update;
        string user_update, book_update;

        while(rFileDateUpdate >> year_update >> month_update >> day_update >> user_update >> book_update){

            if(user_update == return_user_id && book_update == return_book_id){
                continue;
            }

            else{

                wFileDateTemp << year_update << " "
                              << month_update << " "
                              << day_update << " "
                              << user_update << " "
                              << book_update << "\n";
            }
        }

        rFileDateUpdate.close();
        wFileDateTemp.close();
        remove("date.txt");
        rename("temp.txt","date.txt");

        system("cls");
        system("color 0b");
        cout << "File records updated successfully!" << endl;

        cin.ignore();
        cin.get();
        return;
        
    }

    if(!record_found){
    system("color 04");
    cout << "\n Error 404 record not found!";
    cout << "\n Press Enter to return to Lending Manager!";

    cin.ignore();
    cin.get();
    return;
    }
}
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
