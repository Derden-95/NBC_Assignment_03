#pragma once
#include <string>

class Item
{
public:
	virtual ~Item() = default;
	virtual int GetPrice() const;
	virtual void PrintInfo() const;

protected:
	std::string name_ = "default";
	int price_ = 0;
};

