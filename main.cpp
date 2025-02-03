#include <iostream>
#include "utils.h"

using namespace std;

void showMenu() {
    int choice;
    do {
        cout << "\n--- User Management System ---\n";
        cout << "1. Register User\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 3:
                cout << "Exiting program...\n";
                return;
            default:
                cout << "Invalid option. Try again!\n";
        }
    } while (choice != 3);
}

int main() {
    showMenu();
    return 0;
}
