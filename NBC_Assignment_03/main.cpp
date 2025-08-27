#include "Inventory.h"
#include "Weapon.h"
#include "Potion.h"

int main()
{
	Inventory<Item> inven(5);
	Inventory<Item> inven2(inven);
	inven2.Assign(inven);

	inven.AddItem(Weapon("sword", 10));
	inven.AddItem(Weapon("shield", 20));
	inven.AddItem(Weapon("arrow", 5));
	inven.AddItem(Weapon("arrow2", 5));
	inven.AddItem(Weapon("arrow3", 5));
	inven.AddItem(Weapon("arrow4", 5));
	inven.AddItem(Weapon("arrow5", 5));
	inven.AddItem(Weapon("arrow6", 5));


	inven.PrintAllItems();
	std::cout << "---------------------------------" << std::endl;
	inven.RemoveLastItem();
	inven.SortItems();
	inven.PrintAllItems();


	return 0;
}