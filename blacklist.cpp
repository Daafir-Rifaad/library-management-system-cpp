<<<<<<< HEAD
#include "blacklist.h"
#include "globals.h"
#include "lend_book.h"

#include<iostream>
#include<fstream>

using namespace std;

/********************************************
 *            is blacklisted                *
 ********************************************/

bool is_blacklisted(){    
    
    ifstream rFileBlacklist("blacklist.txt");
    string check_blacklist_id;

    while(rFileBlacklist >> check_blacklist_id){
        
        if(check_blacklist_id == lend_user_id){
            return true;
        }        
    }

    rFileBlacklist.close();
    return false;
}
=======
#include "blacklist.h"
#include "globals.h"
#include "lend_book.h"

#include<iostream>
#include<fstream>

using namespace std;

/********************************************
 *            is blacklisted                *
 ********************************************/

bool is_blacklisted(){    
    
    ifstream rFileBlacklist("blacklist.txt");
    string check_blacklist_id;

    while(rFileBlacklist >> check_blacklist_id){
        
        if(check_blacklist_id == lend_user_id){
            return true;
        }        
    }

    rFileBlacklist.close();
    return false;
}
>>>>>>> d42606bd17ffad77b2fa1b5cce0b9c8329cd0f2d
