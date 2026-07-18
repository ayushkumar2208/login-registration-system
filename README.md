# Login & Registration System

A C++ based Login & Registration System that provides secure user authentication using a file-based database. The project demonstrates file handling, object-oriented programming, input validation, and basic user management.

## Features

- User Registration
- User Login Authentication
- Username Validation
- Password Strength Validation
- Change Password
- Delete User
- View All Registered Users
- File-Based Data Storage
- Menu-Driven Interface

## Project Structure

```
login-registration-system/
├── user.h
├── user.cpp
├── main_login.cpp
├── data/
│   └── users.txt
├── .gitignore
└── README.md
```

## Requirements

- C++11 or Later
- G++ Compiler

## Compilation

```bash
g++ -std=c++11 -o login main_login.cpp user.cpp
```

## Run

### Windows

```bash
login.exe
```

### Linux / macOS

```bash
./login
```

## Functionalities

### Register User
- Creates a new account.
- Prevents duplicate usernames.
- Validates username and password.

### Login
- Authenticates registered users.
- Verifies credentials from the user database.

### Change Password
- Verifies the old password.
- Updates the password after validation.

### Delete User
- Removes an existing user account.

### Display Users
- Lists all registered usernames.

## Validation Rules

### Username
- 3–20 characters
- Letters, numbers and underscore only
- Must be unique

### Password
- 6–30 characters
- At least one uppercase letter
- At least one lowercase letter
- At least one digit

## File Storage

User information is stored in:

```
data/users.txt
```

Format:

```
username,password
```

Example:

```
john_doe,Secure123
alice_smith,Password456
```

## Technologies Used

- C++
- Object-Oriented Programming
- File Handling
- STL
- G++

## Future Improvements

- Password Encryption
- SQLite / MySQL Integration
- User Roles
- Password Recovery
- Two-Factor Authentication
- Login History

## Author

**Ayush Kumar**

B.Tech CSE (Data Science)

UPES Dehradun

## License

Open Source for educational purposes.
