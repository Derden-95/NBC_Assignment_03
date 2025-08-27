#include "Item.h"
#include <iostream>

int Item::GetPrice() const
{
    return price_;
}

void Item::PrintInfo() const
{
    std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}
