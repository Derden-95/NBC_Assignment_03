#pragma once
#include "Item.h"
#include <string>
class Weapon : public Item
{
public:
	Weapon(std::string name, int price);
	virtual int GetPrice() const override;
	virtual void PrintInfo() const override;
};

