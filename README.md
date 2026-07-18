# Login & Registration System

A Complete User Authentication System Built In C++ With File-Based User Database.

## Overview

This Program Implements A Secure Login And Registration System With User Validation, Password Constraints, And File Persistence. Users Can Register, Login, Delete Accounts, Change Passwords, And View All Registered Users.

## Features

- **User Registration**: Create New Accounts With Username And Password
- **Login System**: Authenticate Users With Stored Credentials
- **Password Validation**: Enforce Strong Password Requirements
- **Username Validation**: Prevent Duplicate Usernames And Invalid Characters
- **Change Password**: Securely Update User Passwords
- **Delete User**: Remove User Accounts From System
- **View All Users**: List All Registered Users
- **File Persistence**: Store User Data In CSV Format File
- **Error Handling**: Comprehensive Error Messages

## Project Structure

```
login-registration-system/
├── user.h (User Class Header)
├── user.cpp (User Class Implementation)
├── main_login.cpp (Main Program)
├── data/users.txt (User Database File)
├── .gitignore
└── README.md
```

## Files Description

### user.h
- User Class Declaration
- Private Members: Username, Password
- Private Methods: Validation Functions
- Public Methods: Authentication And File Operations

### user.cpp
- User Class Implementation
- Username Validation (3-20 Chars, Alphanumeric + Underscore)
- Password Validation (Min 6 Chars, Must Have Upper, Lower, Digit)
- Registration With Duplicate Check
- Login Verification Against File
- User Management Operations

### main_login.cpp
- Main Program Entry Point
- Menu-Driven Interface
- User Interaction Logic
- All Authentication Operations

### data/users.txt
- User Database File (CSV Format)
- Format: username,password
- One User Per Line
- Created Automatically On First Registration

## How To Compile

Using G++ Compiler:

```bash
g++ -o login main_login.cpp user.cpp
```

Alternative With C++11:

```bash
g++ -std=c++11 -o login main_login.cpp user.cpp
```

## How To Run

Windows:
```bash
login.exe
```

Linux/Mac:
```bash
./login
```

## Usage Guide

### Menu Options

1. **Register New User**
   - Enter Username (3-20 Characters, Alphanumeric + Underscore)
   - Enter Password (Min 6 Chars, Must Include Upper, Lower, Digit)
   - System Checks For Duplicate Usernames
   - Success Message On Registration

2. **Login**
   - Enter Registered Username
   - Enter Correct Password
   - System Verifies Against Stored Credentials
   - Success/Failure Message Displayed

3. **Display All Users**
   - Shows All Registered Usernames
   - Counts Total Number Of Users
   - Formatted Table Display

4. **Delete User**
   - Enter Username To Delete
   - User Account Removed From Database
   - Confirmation Message Displayed

5. **Change Password**
   - Enter Username
   - Enter Old Password (For Verification)
   - Enter New Password (With Strength Requirements)
   - Updates Password In Database

6. **Exit**
   - Closes Application
   - All Data Already Saved

## Validation Rules

### Username Requirements
- Minimum 3 Characters
- Maximum 20 Characters
- Only Alphanumeric Characters And Underscores
- Must Be Unique (No Duplicates)

### Password Requirements
- Minimum 6 Characters
- Maximum 30 Characters
- Must Contain At Least One Uppercase Letter
- Must Contain At Least One Lowercase Letter
- Must Contain At Least One Digit
- No Special Characters (Alphanumeric Only)

## File Format

### users.txt Format
- CSV Format With Two Columns
- Comma Separated: username,password
- One User Per Line
- Example:
  ```
  john_doe,Secure123
  alice_smith,Password456
  bob_jones,MyPass789
  ```

## Class Methods

### Registration Methods

**registerUser(string username, string password)**
- Validates Username And Password
- Checks For Duplicate Usernames
- Saves To File If Valid
- Returns True/False Based On Success

### Authentication Methods

**loginUser(string username, string password)**
- Reads User Database
- Verifies Credentials
- Returns True If Match Found
- Displays Appropriate Messages

### User Management Methods

**deleteUser(string username)**
- Removes User From Database
- Rewrites File Without Deleted User
- Returns Success/Failure Status

**changePassword(string username, string oldPassword, string newPassword)**
- Verifies Old Password First
- Validates New Password Strength
- Updates Database Entry
- Returns Operation Status

**displayAllUsers()**
- Reads All Users From File
- Displays In Formatted Table
- Shows User Count

## Example Walkthrough

1. Run Program → Welcome Menu Displayed
2. Option 1 → Register New User
3. Username: john_doe
4. Password: SecurePass123
5. Registration Successful
6. Option 2 → Login
7. Username: john_doe
8. Password: SecurePass123
9. Login Successful
10. Option 5 → Change Password
11. Username: john_doe
12. Old Password: SecurePass123
13. New Password: NewPassword456
14. Password Changed
15. Option 6 → Exit

## Features Implemented

✅ User Registration With Validation
✅ Login Authentication
✅ Password Strength Requirements
✅ Username Uniqueness Check
✅ Duplicate Prevention
✅ File-Based Persistence
✅ User Deletion
✅ Password Change
✅ View All Users
✅ Error Handling
✅ Input Validation
✅ Menu-Driven Interface

## Technical Details

- **Language**: C++
- **Data Storage**: Text File (CSV Format)
- **Compilation**: G++ Compiler
- **Standard**: C++11 Or Later
- **File I/O**: ifstream, ofstream
- **Data Structure**: Vectors For User Storage

## Security Features

- Password Validation (Strength Requirements)
- Username Validation (Prevent Invalid Characters)
- Duplicate Username Check
- Old Password Verification For Changes
- File-Based Storage (Can Be Enhanced With Encryption)

## Limitations And Future Enhancements

### Current Limitations
- Passwords Stored In Plain Text (Not Encrypted)
- No Database (File-Based Only)
- Single File Storage
- No Admin Features
- No User Profile

### Future Enhancements
- Password Encryption (MD5/SHA256)
- Database Integration (MySQL/SQLite)
- User Profiles And Roles
- Login History Tracking
- Email Verification
- Password Reset Via Email
- Account Lockout After Failed Attempts
- Two-Factor Authentication
- User Sessions Management
- Admin Panel For User Management

## Compilation Examples

### Basic Compilation
```bash
g++ -o login main_login.cpp user.cpp
./login
```

### With Optimization
```bash
g++ -O2 -o login main_login.cpp user.cpp
./login
```

### With Debugging
```bash
g++ -g -o login main_login.cpp user.cpp
gdb ./login
```

## Troubleshooting

### Compilation Errors
- Ensure G++ Is Installed
- Check File Paths Are Correct
- Verify All Files In Same Directory

### Runtime Issues
- Verify data/ Directory Exists
- Check File Write Permissions
- Ensure users.txt Has Correct Format

### Password Change Fails
- Verify Old Password Is Correct
- New Password Must Meet Requirements
- Check Username Exists

## Sample Test Cases

### Test Case 1: Registration
- Username: alice123
- Password: TestPass456
- Result: Registration Successful

### Test Case 2: Duplicate Registration
- Username: alice123 (Again)
- Result: Username Already Exists Error

### Test Case 3: Weak Password
- Username: bob_smith
- Password: weak
- Result: Password Too Short Error

### Test Case 4: Login Success
- Username: alice123
- Password: TestPass456
- Result: Login Successful

### Test Case 5: Login Failure
- Username: alice123
- Password: WrongPassword
- Result: Invalid Credentials Error

## Performance

- Registration: Instant
- Login: Instant (File Reading)
- File Operations: Fast For Small User Base
- Scalability: Limited By File-Based Storage

## Author

Ayush Kumar
UPES Dehradun - B.Tech CSE (Data Science)

## License

Open Source - Free To Use And Modify

## Conclusion

This Login And Registration System Demonstrates File-Based User Authentication, Input Validation, And Data Persistence. It's An Educational Project For Learning User Management Concepts. Can Be Extended With Database Integration And Advanced Security Features.
