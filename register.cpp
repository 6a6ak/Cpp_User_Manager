#include <iostream>
#include <fstream>
#include "utils.h"

using namespace std;

void registerUser() {
    string email, password, salt, hashedPassword;

    cout << "\n\033[42m   -=[ Register User ]=-   \033[0m\n";
    cout << "Enter email: ";
    cin >> email;

    if (!isValidEmail(email)) {
        cout << "Invalid email format!\n";
        return;
    }

    if (isUserExists(email)) {
        cout << "User already exists!\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    if (!isValidPassword(password)) {
        cout << "Password does not meet requirements!\n";
        return;
    }

    salt = generateSalt();
    hashedPassword = hashPassword(password + salt);

    ofstream file("user_data.csv", ios::app);
    file << email << "," << salt << "," << hashedPassword << "\n";
    file.close();

    cout << "User registered successfully!\n";
}
