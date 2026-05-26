#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int ch;
    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> ch;

    string username, password;

    if (ch == 1) {
        cout << "Username: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;

        ofstream file("user.txt", ios::app);
        file << username << " " << password << endl;
        file.close();

        cout << "Registration Successful";
    }
    else if (ch == 2) {
        cout << "Username: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;

        ifstream file("user.txt");
        string u, p;
        bool found = false;

        while (file >> u >> p) {
            if (u == username && p == password) {
                found = true;
                break;
            }
        }
        file.close();

        if (found)
            cout << "Login Successful";
        else
            cout << "Invalid Username or Password";
    }
    else {
        cout << "Invalid Choice";
    }

    return 0;
}
