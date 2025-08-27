#pragma once
#include "Item.h"
class Potion : public Item
{
public:
	Potion(std::string name, int price);
	virtual int GetPrice() const override;
	virtual void PrintInfo() const override;
};

