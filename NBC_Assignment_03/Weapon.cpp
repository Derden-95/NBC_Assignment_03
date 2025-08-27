#include "Weapon.h"
#include <iostream>

Weapon::Weapon(std::string name, int price)
{
    name_ = name;
    price_ = price;
}

int Weapon::GetPrice() const
{
    return price_;
}

void Weapon::PrintInfo() const
{
    std::cout << "[이름: " << name_ << ", 타입: 무기, 가격: " << price_ << "G]" << std::endl;
}
