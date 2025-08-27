#pragma once

template <typename T>
class Inventory
{
public:
	Inventory(int newCapacity = 10);
	Inventory(const Inventory<T>& other);
	void Assign(const Inventory<T>& other);
	~Inventory();
	void AddItem(const T& newItem);
	void RemoveLastItem();
	int GetSize() const;
	int GetCapacity() const;
	void Resize(int newCapacity);
	void PrintAllItems() const;
	void SortItems();

private:
	T* pItems_;
	int capacity_;
	int size_;
};

#include "Inventory.tpp"