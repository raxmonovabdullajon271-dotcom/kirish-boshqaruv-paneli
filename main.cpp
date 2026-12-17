#include "Foydalanuvchi.h"
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<Foydalanuvchi> foydalanuvchilar;
    string tanlov;

    while (true) {
        menyuChiqarish();
        if (!getline(cin, tanlov)) {
            break;
        }

        try {
            if (tanlov == "1") {
                if (!kirish(foydalanuvchilar)) {
                    break;
                }
                return 0;
            } else if (tanlov == "2") {
                if (!royxatdan(foydalanuvchilar)) {
                    break;
                }
            } else if (tanlov == "3") {
                if (!tiklash(foydalanuvchilar)) {
                    break;
                }
            } else if (tanlov == "4") {
                break;
            } else {
                throw runtime_error("Invalid choice! Please select 1, 2, 3 or 4.");
            }
        } catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    return 0;
}