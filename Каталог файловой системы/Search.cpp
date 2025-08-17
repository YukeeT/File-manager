#include"Search.h"
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include"InputHelpers.h"
#include<iostream>

using namespace std;

extern List<FileInfo> catalog;

void searchByName()
{
	if (!catalog.empty())
	{
		bool found = false;
		system("cls");
		cout << "Введите имя файла который хотите найти: ";
		string search = enterFileName();

		//ищем и выводим информацию о файле с заданным именем
		for (int i = 0,j = catalog.getSize() - 1;i < j;i++ ,j--)
		{
			if (catalog[i].name == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[i]);

				found = true;
			}
			if (catalog[j].name == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[j]);

				found = true;
			}
		}
		if (!found) cout << "\nТакого файла не существует!\n"; 
		else cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void searchByCount()
{
	if (!catalog.empty())
	{
		bool found = false;
		int search;

		system("cls");
		cout << "Введите кол-во обращений файла который хотите найти: ";
		search = enterInteger();

		//ищем и выводим информацию о файле с заданным кол-вом обращений
		for (int i = 0, j = catalog.getSize() - 1; i < j; i++, j--)
		{
			if (catalog[i].counter == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[i]);

				found = true;
			}
			if (catalog[j].counter == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[j]);

				found = true;
			}
		}
		if (!found) cout << "\nТакого файла не существует!\n";
		else cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void searchByCreateDate()
{
	if (!catalog.empty())
	{
		bool found = false;
		string search;

		system("cls");
		cout << "Введите дату создания файла который хотите найти\n(дата в формате - 2024-03-23) : ";
		search = enterDate();
		
		//ищем и выводим информацию о файле с заданной датой создания
		for (int i = 0, j = catalog.getSize() - 1; i < j; i++, j--)
		{
			if (catalog[i].create_date == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[i]);

				found = true;
			}
			if (catalog[j].create_date == search)
			{
				if (!found)
				{
					system("cls");
					printFilesHeader();
				}
				printFile(catalog[j]);

				found = true;
			}
		}
		if (!found) cout << "\nТакого файла не существует!\n";
		else cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}