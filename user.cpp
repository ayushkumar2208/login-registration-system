#include "user.h"
#include <algorithm>

User::User()
{
    username = "";
    password = "";
}

User::User(string uname, string pwd)
{
    username = uname;
    password = pwd;
}

string User::getUsername() const
{
    return username;
}

string User::getPassword() const
{
    return password;
}

void User::setUsername(string uname)
{
    username = uname;
}

void User::setPassword(string pwd)
{
    password = pwd;
}

bool User::isUsernameValid(const string& uname)
{
    if (uname.length() < 3)
    {
        cout << "\nUsername Must Be At Least 3 Characters Long!\n";
        return false;
    }

    if (uname.length() > 20)
    {
        cout << "\nUsername Cannot Exceed 20 Characters!\n";
        return false;
    }

    for (char c : uname)
    {
        if (!isalnum(c) && c != '_')
        {
            cout << "\nUsername Can Only Contain Alphanumeric Characters And Underscores!\n";
            return false;
        }
    }

    return true;
}

bool User::isPasswordValid(const string& pwd)
{
    if (pwd.length() < 6)
    {
        cout << "\nPassword Must Be At Least 6 Characters Long!\n";
        return false;
    }

    if (pwd.length() > 30)
    {
        cout << "\nPassword Cannot Exceed 30 Characters!\n";
        return false;
    }

    bool hasUpper = false, hasLower = false, hasDigit = false;

    for (char c : pwd)
    {
        if (isupper(c)) hasUpper = true;
        if (islower(c)) hasLower = true;
        if (isdigit(c)) hasDigit = true;
    }

    if (!hasUpper || !hasLower || !hasDigit)
    {
        cout << "\nPassword Must Contain Uppercase, Lowercase, And Digits!\n";
        return false;
    }

    return true;
}

bool User::usernameExists(const string& uname)
{
    ifstream file("data/users.txt");

    if (!file)
    {
        return false;
    }

    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string storedUsername;
        getline(ss, storedUsername, ',');

        if (storedUsername == uname)
        {
            file.close();
            return true;
        }
    }

    file.close();
    return false;
}

bool User::registerUser(string uname, string pwd)
{
    if (!isUsernameValid(uname))
    {
        return false;
    }

    if (!isPasswordValid(pwd))
    {
        return false;
    }

    if (usernameExists(uname))
    {
        cout << "\nUsername Already Exists! Please Choose A Different One.\n";
        return false;
    }

    ofstream file("data/users.txt", ios::app);

    if (!file)
    {
        cout << "\nError: Unable To Open users.txt\n";
        return false;
    }

    file << uname << "," << pwd << endl;
    file.close();

    cout << "\nRegistration Successful! You Can Now Login.\n";
    return true;
}

bool User::loginUser(string uname, string pwd)
{
    ifstream file("data/users.txt");

    if (!file)
    {
        cout << "\nError: No Users Database Found!\n";
        return false;
    }

    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string storedUsername, storedPassword;

        getline(ss, storedUsername, ',');
        getline(ss, storedPassword);

        if (storedUsername == uname && storedPassword == pwd)
        {
            file.close();
            cout << "\nLogin Successful! Welcome " << uname << "!\n";
            return true;
        }
    }

    file.close();
    cout << "\nLogin Failed! Invalid Username Or Password.\n";
    return false;
}

void User::displayAllUsers()
{
    ifstream file("data/users.txt");

    if (!file)
    {
        cout << "\nError: Unable To Open users.txt\n";
        return;
    }

    string line;
    int count = 0;

    cout << "\n========== ALL REGISTERED USERS ==========\n";
    cout << "Username\n";
    cout << "==========================================\n";

    while (getline(file, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string username;
        getline(ss, username, ',');

        cout << username << endl;
        count++;
    }

    cout << "==========================================\n";
    cout << "Total Users: " << count << endl;

    file.close();
}

bool User::deleteUser(string uname)
{
    ifstream file("data/users.txt");

    if (!file)
    {
        cout << "\nError: Unable To Open users.txt\n";
        return false;
    }

    vector<string> users;
    string line;
    bool found = false;

    while (getline(file, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string username;
        getline(ss, username, ',');

        if (username != uname)
        {
            users.push_back(line);
        }
        else
        {
            found = true;
        }
    }

    file.close();

    if (!found)
    {
        cout << "\nUser Not Found!\n";
        return false;
    }

    ofstream outFile("data/users.txt");

    if (!outFile)
    {
        cout << "\nError: Unable To Write To users.txt\n";
        return false;
    }

    for (const string& u : users)
    {
        outFile << u << endl;
    }

    outFile.close();

    cout << "\nUser Deleted Successfully!\n";
    return true;
}

bool User::changePassword(string uname, string oldPwd, string newPwd)
{
    ifstream file("data/users.txt");

    if (!file)
    {
        cout << "\nError: Unable To Open users.txt\n";
        return false;
    }

    vector<string> users;
    string line;
    bool found = false;

    while (getline(file, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string username, password;

        getline(ss, username, ',');
        getline(ss, password);

        if (username == uname)
        {
            if (password != oldPwd)
            {
                cout << "\nOld Password Is Incorrect!\n";
                file.close();
                return false;
            }

            if (!isPasswordValid(newPwd))
            {
                file.close();
                return false;
            }

            users.push_back(uname + "," + newPwd);
            found = true;
        }
        else
        {
            users.push_back(line);
        }
    }

    file.close();

    if (!found)
    {
        cout << "\nUser Not Found!\n";
        return false;
    }

    ofstream outFile("data/users.txt");

    if (!outFile)
    {
        cout << "\nError: Unable To Write To users.txt\n";
        return false;
    }

    for (const string& u : users)
    {
        outFile << u << endl;
    }

    outFile.close();

    cout << "\nPassword Changed Successfully!\n";
    return true;
}
