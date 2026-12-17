#include "Foydalanuvchi.h"
#include <iostream>
#include <stdexcept>

using namespace std;

int topish(const vector<Foydalanuvchi>& foydalanuvchilar, const string& login) {
    for (int i = 0; i < static_cast<int>(foydalanuvchilar.size()); i++) {
        if (foydalanuvchilar[i].login == login) {
            return i;
        }
    }
    return -1;
}

void menyuChiqarish() {
    cout << "+----------------------------------------------------------+" << endl;
    cout << "| 1 LOGIN  .  2 REGISTER  .  3 forgot PASSWORD  .  4 EXIT  |" << endl;
    cout << "+----------------------------------------------------------+" << endl;
    cout << "Tanlov: ";
}

bool royxatdan(vector<Foydalanuvchi>& foydalanuvchilar) {
    string login, parol, maxfiy;

    if (!getline(cin, login)) return false;
    if (!getline(cin, parol)) return false;
    if (!getline(cin, maxfiy)) return false;

    if (topish(foydalanuvchilar, login) != -1) {
        throw runtime_error("This username already exists!");
    }

    if (parol.length() < 4) {
        throw runtime_error("Password is too short!");
    }

    foydalanuvchilar.push_back({login, parol, maxfiy});
    cout << "REGISTRATION IS SUCCESSFUL. Now you can login." << endl;
    return true;
}

bool kirish(const vector<Foydalanuvchi>& foydalanuvchilar) {
    string login, parol;

    if (!getline(cin, login)) return false;
    if (!getline(cin, parol)) return false;

    int idx = topish(foydalanuvchilar, login);
    if (idx == -1 || foydalanuvchilar[idx].parol != parol) {
        throw runtime_error("LOGIN ERROR - please check your username and password");
    }

    cout << "LOGIN SUCCESSFUL. Hello, " << foydalanuvchilar[idx].login << "!" << endl;
    return true;
}

bool tiklash(vector<Foydalanuvchi>& foydalanuvchilar) {
    string login, maxfiy, yangiParol;

    if (!getline(cin, login)) return false;
    if (!getline(cin, maxfiy)) return false;
    if (!getline(cin, yangiParol)) return false;

    int idx = topish(foydalanuvchilar, login);
    if (idx == -1) {
        throw runtime_error("User not found!");
    }

    if (foydalanuvchilar[idx].maxfiy != maxfiy) {
        throw runtime_error("Secret word is incorrect!");
    }

    if (yangiParol.length() < 4) {
        throw runtime_error("Password is too short!");
    }

    foydalanuvchilar[idx].parol = yangiParol;
    cout << "PASSWORD CHANGED SUCCESSFULLY." << endl;
    return true;
}