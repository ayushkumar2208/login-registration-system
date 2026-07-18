#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "user.h"

using namespace std;

void displayWelcomeMenu()
{
    cout << "\n=========================================\n";
    cout << "   LOGIN & REGISTRATION SYSTEM\n";
    cout << "=========================================\n";
    cout << "1.  Register New User\n";
    cout << "2.  Login\n";
    cout << "3.  Display All Users\n";
    cout << "4.  Delete User\n";
    cout << "5.  Change Password\n";
    cout << "6.  Exit\n";
    cout << "=========================================\n";
    cout << "Enter Your Choice: ";
}

void pauseScreen()
{
    cout << "\nPress Enter To Continue...";
    cin.ignore();
    cin.get();
}

int main()
{
    User user;
    int choice;
    string username, password, oldPassword, newPassword;

    cout << "\n=========================================\n";
    cout << "  WELCOME TO LOGIN & REGISTRATION SYSTEM\n";
    cout << "=========================================\n";
    cout << "\nSystem Initialized Successfully!\n";

    while (true)
    {
        displayWelcomeMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "\n---------- REGISTER NEW USER ----------\n";
            cin.ignore();

            cout << "Enter Username (3-20 Characters): ";
            getline(cin, username);

            cout << "Enter Password (Min 6 Chars, Must Have Upper, Lower, Digit): ";
            getline(cin, password);

            if (user.registerUser(username, password))
            {
                cout << "\nRegistration Completed Successfully!\n";
            }

            pauseScreen();
            break;
        }

        case 2:
        {
            cout << "\n---------- LOGIN ----------\n";
            cin.ignore();

            cout << "Enter Username: ";
            getline(cin, username);

            cout << "Enter Password: ";
            getline(cin, password);

            if (user.loginUser(username, password))
            {
                cout << "\nYou Are Now Logged In.\n";
            }

            pauseScreen();
            break;
        }

        case 3:
        {
            cout << "\n---------- VIEW ALL USERS ----------\n";
            user.displayAllUsers();
            pauseScreen();
            break;
        }

        case 4:
        {
            cout << "\n---------- DELETE USER ----------\n";
            cin.ignore();

            cout << "Enter Username To Delete: ";
            getline(cin, username);

            user.deleteUser(username);
            pauseScreen();
            break;
        }

        case 5:
        {
            cout << "\n---------- CHANGE PASSWORD ----------\n";
            cin.ignore();

            cout << "Enter Username: ";
            getline(cin, username);

            cout << "Enter Old Password: ";
            getline(cin, oldPassword);

            cout << "Enter New Password (Min 6 Chars, Must Have Upper, Lower, Digit): ";
            getline(cin, newPassword);

            user.changePassword(username, oldPassword, newPassword);
            pauseScreen();
            break;
        }

        case 6:
        {
            cout << "\n=========================================\n";
            cout << "Thank You For Using The System!\n";
            cout << "Exiting Program...\n";
            cout << "=========================================\n";
            return 0;
        }

        default:
        {
            cout << "\nInvalid Choice! Please Enter a Valid Option (1-6).\n";
            pauseScreen();
        }
        }
    }

    return 0;
}
