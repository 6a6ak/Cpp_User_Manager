#include <iostream>
#include "utils.h"

using namespace std;

void showDashboard() {
    cout << "\n--- Welcome to the Dashboard ---\n";
    cout << "1. Logout\n";
    cout << "Enter your choice: ";
    int choice;
    cin >> choice;
    if (choice == 1) {
        showMenu();
    }
}
