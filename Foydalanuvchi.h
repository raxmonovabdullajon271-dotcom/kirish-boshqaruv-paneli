#ifndef FOYDALANUVCHI_H
#define FOYDALANUVCHI_H

#include <string>
#include <vector>

struct Foydalanuvchi {
    std::string login;
    std::string parol;
    std::string maxfiy;
};

int topish(const std::vector<Foydalanuvchi>& foydalanuvchilar, const std::string& login);
void menyuChiqarish();
bool royxatdan(std::vector<Foydalanuvchi>& foydalanuvchilar);
bool kirish(const std::vector<Foydalanuvchi>& foydalanuvchilar);
bool tiklash(std::vector<Foydalanuvchi>& foydalanuvchilar);

#endif