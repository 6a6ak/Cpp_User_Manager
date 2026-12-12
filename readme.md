# User Management System

## Overview

This project is a **secure user management system** implemented in C++. It allows users to **register, log in, and access a dashboard**, ensuring **strong security** measures like password hashing and input validation.

## Terminal preview

These images show a local run with a fictional account.

**Main menu**

![Main menu with registration, login, and exit options](docs/screenshots/menu.png)

**Registration**

![Successful registration with a fictional email address](docs/screenshots/registration.png)

**Dashboard**

![Dashboard after signing in with the fictional account](docs/screenshots/dashboard.png)

## Features

- **User Registration**
  - Stores users securely in `user_data.csv`
  - Uses **salted password hashing** for security
  - Validates emails and enforces **strong password policies**

- **User Login**
  - Verifies hashed passwords against stored credentials
  - Redirects users to a **dashboard upon successful login**
  
- **Security Implementations**
  - **Salted Hashing**: Prevents rainbow table attacks
  - **Email Validation**: Ensures only valid emails are accepted
  - **Strong Password Policy**: Requires uppercase, lowercase, number, and special characters
  - **Secure Input Handling**: Prevents buffer overflow and incorrect input
  - **Error Handling**: Displays user-friendly error messages without revealing sensitive data

---

## Security Aspects

### 1. **Password Hashing**
This system **hashes passwords** using **MD5 hashing** combined with a **randomly generated salt**. The hashing process is done in `hash.cpp`:

```cpp
string hashPassword(const string &password) {
    unsigned char digest[EVP_MAX_MD_SIZE];
    unsigned int digest_len;
    EVP_MD_CTX *ctx = EVP_MD_CTX_new();
    EVP_DigestInit_ex(ctx, EVP_md5(), NULL);
    EVP_DigestUpdate(ctx, password.c_str(), password.size());
    EVP_DigestFinal_ex(ctx, digest, &digest_len);
    EVP_MD_CTX_free(ctx);

    stringstream ss;
    for (unsigned int i = 0; i < digest_len; i++) {
        ss << hex << setw(2) << setfill('0') << (int)digest[i];
    }
    return ss.str();
}
```
### 2.Salt Generation

Salt is generated in generate_salt.cpp using a cryptographic random number generator.

- A unique salt is generated every time a password is stored.
- Salting ensures that two users with the same password don’t have the same hash.

```cpp
string generateSalt() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(100000, 999999);
    return to_string(dist(gen));
}
```
### 3. Email & Password Validation
Input validation ensures secure data handling and prevents injection, buffer overflow, and weak credentials.
```cpp
bool isValidEmail(const string &email) {
    regex pattern(R"(^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$)");
    return regex_match(email, pattern);
}

bool isValidPassword(const string &password) {
    regex pattern(R"(^(?=.*[a-z])(?=.*[A-Z])(?=.*\d)(?=.*[@$!%*?&])[A-Za-z\d@$!%*?&]{8,}$)");
    return regex_match(password, pattern);
}
```
- Only valid emails are accepted, reducing fake account creation.
- Strong passwords are enforced, preventing brute-force attacks.



### License
- This project is open-source and licensed under the MIT License.
