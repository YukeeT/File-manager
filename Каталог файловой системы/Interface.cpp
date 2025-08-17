#include"Interface.h"
#include"List.h"
#include"FileInfo.h"
#include"CatalogOperations.h"
#include"InterfaceHelpers.h"
#include"Search.h"
#include"Sorting.h"
#include"Analysis.h"
#include<conio.h>
#include<iostream>

using namespace std;

void editMenu()
{
	int choice;

	const int size = 7;//кол-во операций меню
	//Создаем массив строк с перечнем операций меню
	string menu[size] = { "Показать каталог",
					"Добавить файл в каталог",
					"Удалить файл из каталога",
		            "Удалить файлы старше заданной даты",
					"Переименовать файл в каталоге",
					"Открыть файл из каталога",
					"Вернуться в главное меню" };
	do {

		system("cls");

		choice = menuNavigation("МЕНЮ РЕДАКТИРОВАНИЯ", menu, size);

		switch (choice)
		{
		case 0:
			showCatalog();
			break;
		case 1:
			addFileToCatalog();
			break;
		case 2:
			deleteFileFromCatalog();
			break;
		case 3:
			deleteFilesOlderThanDate();
			break;
		case 4:
			renameFileFromCatalog();
			break;
		case 5:
			openFileFromCatalog();
			break;
		case 6:
			break;
		default:
			cout << "Некорректный выбор операции, повторите выбор!" << endl;
			cout << "---------------------------------\n";
		}
		cout << "\nНажмите кнопку чтобы продолжить!";
		//Если не выбрана операция возвращения то спрашивается не хотим ли мы продолжить работу с данным меню
		if (choice < 6 && _getch())
		{
			system("cls");
			if (askToChoice("Хотите вернуться в главное меню?")) break;
		}
	} while (choice != 6);
}

void processMenu()
{
	if (!catalog.empty())
	{
		int choice;
		const int size = 4;//кол-во операций меню
		//Создаем массив строк с перечнем операций меню
		string menu[size] = { "Сортировка каталога",
						 "Поиск файла в каталоге",
						 "Выборка файлов в каталоге",
						 "Вернуться в главное меню" };

		do {

			system("cls");

			choice = menuNavigation("МЕНЮ ОБРАБОТКИ", menu, size);

			switch (choice)
			{
			case 0:
				sortMenu();
				break;
			case 1:
				searchMenu();
				break;
			case 2:
				sampleMenu();
				break;
			case 3:
				break;
			default:
				cout << "Некорректный выбор операции, повторите выбор!" << endl;
				cout << "---------------------------------\n";
			}
		} while (choice != 3);
	}
	else 
	{
		system("cls");
		cout << "Каталог пуст!\nНажмите кнопку чтобы продолжить!";
		int t = _getch();
		system("cls");
		if (askToChoice("Хотите вернуться в главное меню?"))
		{
			cout << "Программа завершила работу!" << endl;
			exit(0);
		}
		else return;
	}
}

void sortMenu()
{
	
	int choice;
	const int size = 4;//кол-во операций меню
	//Создаем массив строк с перечнем операций меню
	string menu[size] = { "Cортировка по имени",
							"Cортировка по кол-ву обращений",
							"Cортировка по дате создания",
							"Вернуться в меню обработки" };
	do {
		system("cls");
		choice = menuNavigation("МЕНЮ СОРТИРОВКИ", menu, size);

		switch (choice)
		{
		case 0:
			sortByName();
			break;
		case 1:
			sortByCount();
			break;
		case 2:
			sortByCreateDate();
			break;
		case 3:
			break;
		default:
			cout << "Некорректный выбор сортировки. Выберите ещё раз!\n";
		}
		cout << "\nНажмите кнопку чтобы продолжить!";
		//Если не выбрана операция возвращения то спрашивается не хотим ли мы продолжить работу с данным меню
		if (choice != 3 && _getch())
		{
			system("cls");
			if (askToChoice("Хотите вернуться в меню обработки?")) break;
		}
	} while (choice != 3);

}

void searchMenu()
{
	int choice;
	const int size = 4;//кол-во операций меню
	//Создаем массив строк с перечнем операций меню
	string menu[size] = { "Поиск по имени",
						  "Поиск по кол-ву обращений",
						  "Поиск по дате создания",
						  "Вернуться в меню обработки" };
	do {
		system("cls");

		choice = menuNavigation("МЕНЮ ПОИСКА", menu, size);

		switch (choice)
		{
		case 0:
			searchByName();
			break;
		case 1:
			searchByCount();
			break;
		case 2:
			searchByCreateDate();
			break;
		case 3:
			break;
		default:
			cout << "Некорректный выбор вида поиска. Выберите ещё раз!\n";
		}
		cout << "\nНажмите кнопку чтобы продолжить!";
		//Если не выбрана операция возвращения то спрашивается не хотим ли мы продолжить работу с данным меню
		if (choice != 3 && _getch())
		{
			system("cls");
			if (askToChoice("Хотите вернуться в меню обработки?")) break;
		}
	} while (choice != 3);
}

void sampleMenu()
{
	int choice;
	const int size = 7;//кол-во операций меню
	//Создаем массив строк с перечнем операций меню
	string menu[size] = { "Файл с максимальным кол-вом обращений",
						  "Файл с минимальным кол-вом обращений",
						  "Самый новый файл",
						  "Самый старый файл",
						  "Файл с самым длинным именем",
						  "Файл с самым коротким именем",
						  "Вернуться в меню обработки" };
	do {
		system("cls");

		choice = menuNavigation("МЕНЮ ВЫБОРКИ", menu, size);

		switch (choice)
		{
		case 0:
			maxCountFileInCatalog();
			break;
		case 1:
			minCountFileInCatalog();
			break;
		case 2:
			newestFileInCatalog();
			break;
		case 3:
			oldestFileInCatalog();
			break;
		case 4:
			longestFileName();
			break;
		case 5:
			shortestFileName();
			break;
		case 6:
			break;
		default:
			cout << "Некорректный выбор вида поиска. Выберите ещё раз!\n";
		}
		cout << "\nНажмите кнопку чтобы продолжить!";
		//Если не выбрана операция возвращения то спрашивается не хотим ли мы продолжить работу с данным меню
		if (choice != 6 && _getch())
		{
			system("cls");
			if (askToChoice("Хотите вернуться в меню обработки?")) break;
		}
	} while (choice != 6);
}