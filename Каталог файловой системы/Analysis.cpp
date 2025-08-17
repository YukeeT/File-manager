#include"Analysis.h"
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include<iostream>

using namespace std;

extern List<FileInfo> catalog;

void maxCountFileInCatalog()
{
	if (!catalog.empty())
	{
		int max = catalog[0].counter;

		//ищет максимальное кол-во обращений, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1;i <= j;i++, j--)
		{
			if (catalog[i].counter > max)
			{
				max = catalog[i].counter;
			}
			if (catalog[j].counter > max)
			{
				max = catalog[j].counter;
			}
		}

		system("cls");
		printFilesHeader();
		//выводит информацию о файлах с макс. кол-вом обращений
		for (int i = 0;i < catalog.getSize();i++)
		{
			if (catalog[i].counter == max) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void minCountFileInCatalog()
{
	if (!catalog.empty())
	{
		int min = catalog[0].counter;
		//ищет минимальное кол-во обращений, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1; i <= j; i++, j--)
		{
			if (catalog[i].counter < min)
			{
				min = catalog[i].counter;
			}
			if (catalog[j].counter < min)
			{
				min = catalog[j].counter;
			}
		}

		system("cls");
		printFilesHeader();
		//выводит информацию о файлах с мин. кол-вом обращений
		for (int i = 0; i < catalog.getSize(); i++)
		{
			if (catalog[i].counter == min) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void newestFileInCatalog()
{
	if (!catalog.empty())
	{
		string max = catalog[0].create_date;
		//ищет самую новую дату создания, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1; i <= j; i++, j--)
		{
			if (catalog[i].create_date > max)
			{
				max = catalog[i].create_date;
			}
			if (catalog[j].create_date > max)
			{
				max = catalog[j].create_date;
			}
		}

		system("cls");
		printFilesHeader();
		//Выводит информацию о самых новых файлах
		for (int i = 0; i < catalog.getSize(); i++)
		{
			if (catalog[i].create_date == max) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void oldestFileInCatalog()
{
	if (!catalog.empty())
	{
		string min = catalog[0].create_date;
		//ищет самую cтарую дату создания, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1; i <= j; i++, j--)
		{
			if (catalog[i].create_date < min)
			{
				min = catalog[i].create_date;
			}
			if (catalog[j].create_date < min)
			{
				min = catalog[j].create_date;
			}
		}

		system("cls");
		printFilesHeader();
		//Выводит информацию о самых старых файлах
		for (int i = 0; i < catalog.getSize(); i++)
		{
			if (catalog[i].create_date == min) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void longestFileName()
{
	if (!catalog.empty())
	{
		size_t max = size(catalog[0].name);
		//ищет самое длинное имя файла, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1; i <= j; i++, j--)
		{
			if (size(catalog[i].name) > max)
			{
				max = size(catalog[i].name);
			}
			if (size(catalog[j].name) > max)
			{
				max = size(catalog[j].name);
			}
		}

		system("cls");
		printFilesHeader();
		//Выводит информацию о файлах с самым длинным именем
		for (int i = 0; i < catalog.getSize(); i++)
		{
			if (size(catalog[i].name) == max) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}

void shortestFileName()
{
	if (!catalog.empty())
	{
		size_t min = size(catalog[0].name);
		//ищет самое короткое имя файла, проход по каталогу осуществляется с двух концов
		for (int i = 0, j = catalog.getSize() - 1; i <= j; i++, j--)
		{
			if (size(catalog[i].name) < min)
			{
				min = size(catalog[i].name);
			}
			if (size(catalog[j].name) < min)
			{
				min = size(catalog[j].name);
			}
		}

		system("cls");
		printFilesHeader();
		//Выводит информацию о файлах с самым коротким именем
		for (int i = 0; i < catalog.getSize(); i++)
		{
			if (size(catalog[i].name) == min) printFile(catalog[i]);
		}
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else cout << "\nКаталог пуст!\n";
}
