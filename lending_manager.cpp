<<<<<<< HEAD
#include "lending_manager.h"
#include "menu.h"
#include "lend_book.h"
#include "return_book.h"

#include<iostream>
#include<cstdlib> //for system()
#include<limits> //data type limitter 

using namespace std;

/*********************************************
 *            lending manager                *
 *********************************************/

void lending_manager(){

    while(true){
        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n               LENDING MANGER";
        cout << "\n====================================================";
        cout << "\n";
        cout << "\n [1] Lend book";
        cout << "\n [2] Return book";
        cout << "\n [3] Fine payment";
        cout << "\n [4] Pending returns";
        cout << "\n [5] Lending records";
        cout << "\n [0] Return to menu";
        cout << "\n";
        cout << "\n Pending input : ";
    
        Menu LendingMngr;
        cin >> LendingMngr.Choice;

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

        switch(LendingMngr.Choice){
            case 1:
                lend_book();
                break;

            case 2:
                return_book();
                break;

            case 3:
                //fine_payment();
                break;

            case 4:
                //pending_return();
                break;  

            case 5:
                //lending_records();
                break;

            case 0:
                return;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
=======
#include "lending_manager.h"
#include "menu.h"
#include "lend_book.h"
#include "return_book.h"

#include<iostream>
#include<cstdlib> //for system()
#include<limits> //data type limitter 

using namespace std;

/*********************************************
 *            lending manager                *
 *********************************************/

void lending_manager(){

    while(true){
        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n               LENDING MANGER";
        cout << "\n====================================================";
        cout << "\n";
        cout << "\n [1] Lend book";
        cout << "\n [2] Return book";
        cout << "\n [3] Fine payment";
        cout << "\n [4] Pending returns";
        cout << "\n [5] Lending records";
        cout << "\n [0] Return to menu";
        cout << "\n";
        cout << "\n Pending input : ";
    
        Menu LendingMngr;
        cin >> LendingMngr.Choice;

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

        switch(LendingMngr.Choice){
            case 1:
                lend_book();
                break;

            case 2:
                return_book();
                break;

            case 3:
                //fine_payment();
                break;

            case 4:
                //pending_return();
                break;  

            case 5:
                //lending_records();
                break;

            case 0:
                return;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
}