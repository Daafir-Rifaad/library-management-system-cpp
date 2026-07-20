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
