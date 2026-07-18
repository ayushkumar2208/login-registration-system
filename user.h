#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

class User
{
private:
    string username;
    string password;

    bool isUsernameValid(const string& uname);
    bool isPasswordValid(const string& pwd);
    bool usernameExists(const string& uname);

public:
    User();
    User(string uname, string pwd);

    string getUsername() const;
    string getPassword() const;

    void setUsername(string uname);
    void setPassword(string pwd);

    bool registerUser(string uname, string pwd);
    bool loginUser(string uname, string pwd);
    
    void displayAllUsers();
    bool deleteUser(string uname);
    bool changePassword(string uname, string oldPwd, string newPwd);
};

#endif
