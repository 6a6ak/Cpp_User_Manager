#include <iostream>
#include <fstream> // ifstream, ofstream
#include <sstream> // stringstream
#include "utils.h"

using namespace std;

void loginUser() {
    string email, password, line, storedEmail, storedSalt, storedHash;

    cout << "\033[42m\n   --- Login ---   \033[0m\n";
    cout << "Enter email: ";
    cin >> email;
    cout << "Enter password: ";
    cin >> password;

    ifstream file("user_data.csv");
    bool loginSuccess = false;

    while (getline(file, line)) {
        stringstream ss(line);
        getline(ss, storedEmail, ',');
        getline(ss, storedSalt, ',');
        getline(ss, storedHash, ',');

        if (storedEmail == email) {
            string inputHash = hashPassword(password + storedSalt);
            if (inputHash == storedHash) {
                loginSuccess = true;
                break;
            }
        }
    }

    file.close();

    if (loginSuccess) {
        cout << "Login successful! Redirecting to dashboard...\n";
        system("CLS"); // Clear the terminal
        showDashboard(email);
    } else {
        cout << "Invalid email or password!\n";
    }
}
