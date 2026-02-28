#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

string generatePassword(int length) {
    string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()";
    string password = "";

    for (int i = 0; i < length; i++) {
        int index = rand() % chars.size();
        password += chars[index];
    }

    return password;
}

int main() {
    srand(time(0));

    int length;
    cout << "Enter password length: ";
    cin >> length;

    if (length <= 0) {
        cout << "Invalid length!" << endl;
        return 0;
    }

    string password = generatePassword(length);

    cout << "Generated Password: " << password << endl;

    return 0;
}