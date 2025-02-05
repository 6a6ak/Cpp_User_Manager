#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <ctime>
#include "utils.h"

using namespace std;

struct User {
    string email;
    string id;
    string passwordHash;
};

User getUserInfo(const string& filePath, const string& email) {
    ifstream file(filePath);
    string line;
    User user;

    if (file.is_open()) {
        while (getline(file, line)) {
            stringstream ss(line);
            getline(ss, user.email, ',');
            getline(ss, user.id, ',');
            getline(ss, user.passwordHash, ',');

            if (user.email == email) {
                file.close();
                return user;
            }
        }
        file.close();
    } else {
        cerr << "Error: Unable to open file " << filePath << "\n";
    }

    return user;
}

void showDashboard(const string& email) {
    system("CLS"); // Clear the terminal
    // Get current date and time
    time_t now = time(0);
    tm *ltm = localtime(&now);

    User user = getUserInfo("user_data.csv", email);

    // Set green background for header
    cout << "\033[42m--- User Management System ---\033[0m\n";

    cout << "\n--- Welcome to the Dashboard ---\n";
    cout << "Welcome, " << user.email << "!\n";
    cout << "User ID: " << user.id << "\n";
    cout << "Current Date and Time: " << 1900 + ltm->tm_year << "-"
         << 1 + ltm->tm_mon << "-"
         << ltm->tm_mday << " "
         << 1 + ltm->tm_hour << ":"
         << ltm->tm_min << ":"
         << ltm->tm_sec << "\n";
    cout << "1. Logout\n";
    cout << "Enter your choice: ";
    int choice;
    cin >> choice;
    if (choice == 1) {
        system("CLS"); // Clear the terminal
        showMenu(); // Return to the main menu
    }
}
