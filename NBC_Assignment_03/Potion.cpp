#include "Potion.h"
#include <iostream>

Potion::Potion(std::string name, int price)
{
    name_ = name;
    price_ = price;
}

int Potion::GetPrice() const
{
    return price_;
}

void Potion::PrintInfo() const
{
    std::cout << "[이름: " << name_ << ", 타입: 포션, 가격: " << price_ << "G]" << std::endl;
}
