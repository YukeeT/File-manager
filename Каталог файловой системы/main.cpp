#include"List.h"
#include"FileInfo.h"
#include"CatalogOperations.h"
#include"InterfaceHelpers.h"
#include"Interface.h"
#include<iostream>

using namespace std;

//создаем список структур FileInfo
List<FileInfo> catalog;

int main()
{
	system("color F0");
	system("chcp 1251 > null");

	int choice;

	const int size = 3; //кол-во операций меню
	//Создаем массив строк с перечнем операций меню
	string menu[size] = {"Режим редактирования",
	                 "Режим обработки",
	                 "Выход из программы"};

	importFileCatalog();

	do {
		system("cls");

		choice = menuNavigation("ГЛАВНОЕ МЕНЮ", menu, size);

		switch (choice)
		{
		case 0: 
			editMenu();
			break;
		case 1:
			processMenu();
			break;
		case 2:
			cout << "Программа закончила работу!" << endl;
			return 0;
		default:
			cout << "Некорректный выбор операции, повторите выбор!" << endl;
			cout << "---------------------------------\n";
		}
	} while (choice != 2);	

return 0;
}


