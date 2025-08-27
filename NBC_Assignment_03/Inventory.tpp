#include "Inventory.h"
#include <iostream>
#include <algorithm>
#include "Item.h"

namespace {
bool compareItemsByPrice(const Item& a, const Item& b) noexcept
{
	return a.GetPrice() < b.GetPrice();
}
}

template<typename T>
Inventory<T>::Inventory(int newCapacity)
	:capacity_(newCapacity), size_(0)
{
	if (newCapacity <= 0)
	{
		capacity_ = 1;
	}
	pItems_ = new T[capacity_];
	std::cout << "인벤토리 생성 완료, 크기: " << capacity_ << std::endl;
}

template<typename T>
Inventory<T>::Inventory(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	pItems_ = new T[capacity_];
	for (int i = 0; i < size_; ++i) {
		pItems_[i] = other.pItems_[i];
	}
	std::cout << "인벤토리 복사 완료" << std::endl;
}

template<typename T>
void Inventory<T>::Assign(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	for (int i = 0; i < size_; ++i) {
		pItems_[i] = other.pItems_[i];
	}
	std::cout << "인벤토리 대입 완료" << std::endl;
}

template<typename T>
Inventory<T>::~Inventory()
{
	delete[] pItems_;
	pItems_ = nullptr;
}

template<typename T>
void Inventory<T>::AddItem(const T& newItem)
{
	if (size_ >= capacity_)
	{
		std::cout << "인벤토리가 꽉 찼습니다!" << std::endl;

		std::cout << "인벤토리를 확장합니다!" << std::endl;
		Resize(capacity_ * 2);
	}
	pItems_[size_] = newItem;
	++size_;
}

template<typename T>
void Inventory<T>::RemoveLastItem()
{
	if (size_ == 0)
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
	}
	else
	{
		--size_;
	}
}

template<typename T>
int Inventory<T>::GetSize() const
{
	return size_;
}

template<typename T>
int Inventory<T>::GetCapacity() const
{
	return capacity_;
}

template<typename T>
void Inventory<T>::Resize(int newCapacity)
{
	if(newCapacity <= 0)
	{
		newCapacity = 1;
	}
	if(newCapacity < size_)
	{
		size_ = newCapacity;
	}
	T* np = new T[newCapacity];
	for(int i = 0; i < size_; ++i)
	{
		np[i] = pItems_[i];
	}
	delete[] pItems_;
	pItems_ = np;
	capacity_ = newCapacity;
}

template<typename T>
void Inventory<T>::PrintAllItems() const
{
	if (size_ == 0)
	{
		std::cout << "(비어있음)" << std::endl;
		return;
	}
	for (int i = 0; i < size_; ++i)
	{
		pItems_[i].PrintInfo();
	}
}

template<typename T>
void Inventory<T>::SortItems()
{
	std::sort(pItems_, pItems_ + size_, compareItemsByPrice);
}
