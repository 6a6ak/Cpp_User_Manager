#ifndef UTILS_H
#define UTILS_H

#include <string>

void showMenu();
void registerUser();
void loginUser();
void showDashboard(const std::string &email);
std::string hashPassword(const std::string &password);
bool isValidEmail(const std::string &email);
bool isValidPassword(const std::string &password);
std::string generateSalt();
bool isUserExists(const std::string &email);

#endif
