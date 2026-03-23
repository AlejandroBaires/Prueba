//
// Created by aleja on 11/3/2026.
//

#ifndef PROJECT_PASSWORD_PASSWORD_H
#define PROJECT_PASSWORD_PASSWORD_H
#include <iostream>
#include <sstream>

using namespace std;

class Password {
private:
string password;

    public:
    Password(string password="");
    string getPassword();

};


#endif //PROJECT_PASSWORD_PASSWORD_H