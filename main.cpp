#include <iostream>
#include <limits>
#include "utils.h"

using namespace std;

void showMenu() {
    int choice;
    do {
        // Set background color to blue and text color to white
        cout << "\033[104;37m\n   --- User Management System ---   \033[0m\n"; // Light blue background with white text
        cout << "1. Register User\n";
        cout << "2. Login\n";
        cout << "0. Exit\n";
        cout << "______________________________\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Validate input
        if (cin.fail()) {
            cin.clear(); // Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
            cout << "\033[41;37mInvalid input. Please enter a number.\033[0m\n"; // Red background with white text for error message
            continue;
        }

        switch (choice) {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 0:
                cout << "\033[41;30m   [!] Exiting program...   \033[0m\n"; // Red background with black text for exit message
                return;
            default:
                cout << "\033[41;37mInvalid option. Try again!\033[0m\n"; // Red background with white text for error message
        }
    } while (choice != 3);
}

int main() {
    showMenu();
    return 0;
}
