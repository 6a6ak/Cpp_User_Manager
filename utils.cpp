#include <fstream>
#include <sstream>
#include "utils.h"

using namespace std;

bool isUserExists(const string &email) {
    ifstream file("user_data.csv");
    string line, storedEmail;

    while (getline(file, line)) {
        stringstream ss(line);
        getline(ss, storedEmail, ',');

        if (storedEmail == email) {
            return true;
        }
    }
    return false;
}
