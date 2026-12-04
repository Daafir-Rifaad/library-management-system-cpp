<<<<<<< HEAD
#include "add_admin_users.h"
#include "menu.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string manipulation
#include<sstream> //string manipulation
#include<iomanip> //string manipulation



using namespace std;

/*********************************************
 *            add admin users                *
 *********************************************/

void add_admin_users(){

    system("cls");
    system("color 0b");

    cout << "\n====================================================";
    cout << "\n               ADD ADMIN USER";
    cout << "\n====================================================";

    string new_admin_user, new_admin_key;

    cout << "\n Enter [0] to return";
    cout << "\n Enter [1] to list admins";
    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter new username : ";

    cin >> new_admin_user;

    if(new_admin_user == "0"){
        return;
    }

    else if(new_admin_user == "1"){

        system("cls");
        system("color 06");

        ifstream rFileAdmin("admin.txt");

        string saved_admin_user, saved_admin_key;

        int count = 1;

        cout << "\n==============================================";

        cout << "\n"
             << left
             << setw(5) << "#"
             << setw(20) << "USERNAME"
             << setw(15) << "PASSKEY";

        cout << "\n==============================================";

        while(rFileAdmin >> saved_admin_user >> saved_admin_key){

            cout << "\n"
                 << left
                 << setw(5) << count
                 << setw(20) << saved_admin_user
                 << setw(15) << saved_admin_key;

            count++;
        }

        cout << "\n==============================================";

        rFileAdmin.close();

        cin.ignore();
        cin.get();

        return;
    }

    cout << "\n Enter new passkey : ";
    cin >> new_admin_key;

    ofstream wFileAdmin("admin.txt", ios::app);

    wFileAdmin  << new_admin_user << " "
                << new_admin_key << endl;

    wFileAdmin.close();

    cout << "\n Admin user created successfully!";

    cin.ignore();
    cin.get();
}
=======
#include "add_admin_users.h"
#include "menu.h"

#include<iostream>
#include<cstdlib> //for system()
#include<fstream> //for file handling 
#include<string> //string manipulation
#include<sstream> //string manipulation
#include<iomanip> //string manipulation



using namespace std;

/*********************************************
 *            add admin users                *
 *********************************************/

void add_admin_users(){

    system("cls");
    system("color 0b");

    cout << "\n====================================================";
    cout << "\n               ADD ADMIN USER";
    cout << "\n====================================================";

    string new_admin_user, new_admin_key;

    cout << "\n Enter [0] to return";
    cout << "\n Enter [1] to list admins";
    cout << "\n USE UNDER SCORE [_] TO SEPARATE NAMES!";
    cout << "\n Enter new username : ";

    cin >> new_admin_user;

    if(new_admin_user == "0"){
        return;
    }

    else if(new_admin_user == "1"){

        system("cls");
        system("color 06");

        ifstream rFileAdmin("admin.txt");

        string saved_admin_user, saved_admin_key;

        int count = 1;

        cout << "\n==============================================";

        cout << "\n"
             << left
             << setw(5) << "#"
             << setw(20) << "USERNAME"
             << setw(15) << "PASSKEY";

        cout << "\n==============================================";

        while(rFileAdmin >> saved_admin_user >> saved_admin_key){

            cout << "\n"
                 << left
                 << setw(5) << count
                 << setw(20) << saved_admin_user
                 << setw(15) << saved_admin_key;

            count++;
        }

        cout << "\n==============================================";

        rFileAdmin.close();

        cin.ignore();
        cin.get();

        return;
    }

    cout << "\n Enter new passkey : ";
    cin >> new_admin_key;

    ofstream wFileAdmin("admin.txt", ios::app);

    wFileAdmin  << new_admin_user << " "
                << new_admin_key << endl;

    wFileAdmin.close();

    cout << "\n Admin user created successfully!";

    cin.ignore();
    cin.get();
}
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
