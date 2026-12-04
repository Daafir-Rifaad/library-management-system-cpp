<<<<<<< HEAD
#include "users.h"
#include "menu.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<limits> // data type limitter 
#include<cctype> // to use toupper without any issues 
#include<string> // string manipulation 
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation 

using namespace std;

/***********************************************
 *            user manager menu                *
 ***********************************************/

void users(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n                 USER MANAGER";
        cout << "\n====================================================";

        cout << "\n";
        cout << "\n [1] Add new user";
        cout << "\n [2] List users";
        cout << "\n [0] Return to menu";

        cout << "\n";
        cout << "\n Pending input : ";

        Menu UserMngr;
        cin >> UserMngr.Choice;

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

        switch(UserMngr.Choice){

            case 1:
                add_users();
                break;

            case 2:
                list_users();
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
 *            add user                     *
 *******************************************/

void add_users(){

    system("cls");
    system("color 0b");

    User NewUser;
    char new_type;
    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter [0] to return";
    cout << "\n Enter new username : ";
    cin >> NewUser.Name;

    if(NewUser.Name == "0"){
        return;
    }

    bool valid = false;

    while(!valid){

        cout << "\n Enter [L] for Lecturer";
        cout << "\n Enter [S] for Student";
        cout << "\n Enter user type : ";

        cin >> new_type;

        new_type = toupper(new_type);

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

        switch(new_type){

            case 'L':
                NewUser.Type = "Lecturer";
                valid = true;
                break;

            case 'S':
                NewUser.Type = "Student";
                valid = true;
                break;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }

    ifstream rFileUser("user.txt");

    int line_count = 0;
    string line;

    while(getline(rFileUser, line)){
        line_count++;
    }

    rFileUser.close();

    stringstream temp_id;

    temp_id << setw(5) << setfill('0') << (line_count + 1);

    NewUser.ID = temp_id.str();

    ofstream wFileUser("user.txt", ios::app);

    wFileUser   << NewUser.ID << " "
                << NewUser.Name << " "
                << NewUser.Type << endl;
    wFileUser.close();

    cout << "\n====================================================";

    cout << "\n"
         << left
         << setw(10) << "ID"
         << setw(20) << "USERNAME"
         << setw(15) << "TYPE";

    cout << "\n====================================================";

    

    cout << "\n"
            << left
            << setw(10) << NewUser.ID
            << setw(20) << NewUser.Name
            << setw(15) << NewUser.Type;
    

    cout << "\n====================================================";
    cout << "\n";
    cout << "\n User created successfully!";


    cin.ignore();
    cin.get();
}



/*******************************************
 *            list user                    *
 *******************************************/

void list_users(){

    system("cls");
    system("color 06");

    ifstream rFileUser("user.txt");

    User ListUser;

    cout << "\n====================================================";

    cout << "\n"
         << left
         << setw(10) << "ID"
         << setw(20) << "USERNAME"
         << setw(15) << "TYPE";

    cout << "\n====================================================";

    while(rFileUser >> ListUser.ID >> ListUser.Name >> ListUser.Type){

        cout << "\n"
             << left
             << setw(10) << ListUser.ID
             << setw(20) << ListUser.Name
             << setw(15) << ListUser.Type;
    }

    cout << "\n====================================================";

    rFileUser.close();

    cin.ignore();
    cin.get();
}
=======
#include "users.h"
#include "menu.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<limits> // data type limitter 
#include<cctype> // to use toupper without any issues 
#include<string> // string manipulation 
#include<sstream> // string manipulation 
#include<iomanip> // string manipulation 

using namespace std;

/***********************************************
 *            user manager menu                *
 ***********************************************/

void users(){

    while(true){

        system("cls");
        system("color 0b");

        cout << "\n====================================================";
        cout << "\n                 USER MANAGER";
        cout << "\n====================================================";

        cout << "\n";
        cout << "\n [1] Add new user";
        cout << "\n [2] List users";
        cout << "\n [0] Return to menu";

        cout << "\n";
        cout << "\n Pending input : ";

        Menu UserMngr;
        cin >> UserMngr.Choice;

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

        switch(UserMngr.Choice){

            case 1:
                add_users();
                break;

            case 2:
                list_users();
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
 *            add user                     *
 *******************************************/

void add_users(){

    system("cls");
    system("color 0b");

    User NewUser;
    char new_type;
    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter [0] to return";
    cout << "\n Enter new username : ";
    cin >> NewUser.Name;

    if(NewUser.Name == "0"){
        return;
    }

    bool valid = false;

    while(!valid){

        cout << "\n Enter [L] for Lecturer";
        cout << "\n Enter [S] for Student";
        cout << "\n Enter user type : ";

        cin >> new_type;

        new_type = toupper(new_type);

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

        switch(new_type){

            case 'L':
                NewUser.Type = "Lecturer";
                valid = true;
                break;

            case 'S':
                NewUser.Type = "Student";
                valid = true;
                break;

            default:
                cout << "\n Invalid input!";
                cin.ignore();
                cin.get();
        }
    }

    ifstream rFileUser("user.txt");

    int line_count = 0;
    string line;

    while(getline(rFileUser, line)){
        line_count++;
    }

    rFileUser.close();

    stringstream temp_id;

    temp_id << setw(5) << setfill('0') << (line_count + 1);

    NewUser.ID = temp_id.str();

    ofstream wFileUser("user.txt", ios::app);

    wFileUser   << NewUser.ID << " "
                << NewUser.Name << " "
                << NewUser.Type << endl;
    wFileUser.close();

    cout << "\n====================================================";

    cout << "\n"
         << left
         << setw(10) << "ID"
         << setw(20) << "USERNAME"
         << setw(15) << "TYPE";

    cout << "\n====================================================";

    

    cout << "\n"
            << left
            << setw(10) << NewUser.ID
            << setw(20) << NewUser.Name
            << setw(15) << NewUser.Type;
    

    cout << "\n====================================================";
    cout << "\n";
    cout << "\n User created successfully!";


    cin.ignore();
    cin.get();
}



/*******************************************
 *            list user                    *
 *******************************************/

void list_users(){

    system("cls");
    system("color 06");

    ifstream rFileUser("user.txt");

    User ListUser;

    cout << "\n====================================================";

    cout << "\n"
         << left
         << setw(10) << "ID"
         << setw(20) << "USERNAME"
         << setw(15) << "TYPE";

    cout << "\n====================================================";

    while(rFileUser >> ListUser.ID >> ListUser.Name >> ListUser.Type){

        cout << "\n"
             << left
             << setw(10) << ListUser.ID
             << setw(20) << ListUser.Name
             << setw(15) << ListUser.Type;
    }

    cout << "\n====================================================";

    rFileUser.close();

    cin.ignore();
    cin.get();
}
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
