#include"InterfaceHelpers.h"
#include"List.h"
#include"FileInfo.h"
#include <iostream>
#include <conio.h>
#include<iomanip>

using namespace std;

extern List<FileInfo> catalog; 

int fileNavigation()
{
	char t = 0;
	int i = 0;
	int size = catalog.getSize();
	system("cls");
	printFiles(i);
	while (true) {
		if (_kbhit()) 
		{
			t = _getch(); //считывает код нажатой клавиши
			switch (t) {
			case 72: //вверх
				if (i > 0) i--; else i = size - 1;
				break;
			case 80: //вниз
				if (i < size - 1) i++; else i = 0;
				break;
			case 13: // Enter
				return i;
				break;
			}
			system("cls");
			printFiles(i);
		}
	}
}

int menuNavigation(string menu_name, const string menu[], int size)
{
	char t = 0;
	int i = 0;
	printMenu(menu_name, menu, size, i);
	while (true) {
		if (_kbhit()) 
		{
			t = _getch(); //считывает код нажатой клавиши
			switch (t) {
			case 72: //вверх
				if (i > 0) i--; else i = size - 1;
				break;
			case 80: //вниз
				if (i < size - 1) i++; else i = 0;
				break;
			case 13: // Enter
				return i;
				break;
			}
			system("cls");
			printMenu(menu_name, menu, size, i);
		}
	}
}

bool askToChoice(string s)
{
	const string options[] = { "Да", "Нет" };
	const int size = 2;
	int answer;
	answer = menuNavigation( s, options, size);
	return answer == 0;
}

void printFiles(int current)
{
	cout << "|-----------------------------------------------------------------------|\n"
		<< "|" << setw(48) << "Выберите файл из каталога!" << setw(24) << "|" << endl;
	printFilesHeader();
	for (int i = 0; i < catalog.getSize(); i++)
	{
		cout << "|";
		if (current == i) cout << setw(3) << "-->";
		cout << setw(12) << catalog[i].name << setw(15) << catalog[i].extension << setw(17) << catalog[i].counter << setw(22) << catalog[i].create_date << "\t|" << endl;
	}
	cout << "|-----------------------------------------------------------------------|\n";
}

void printFilesHeader()
{
	cout << "|-----------------------------------------------------------------------|\n"
		<< "|" << setw(12) << "Имя" << setw(18) << "Расширение" << setw(17) << "Обращения" << setw(21) << "Дата создания" << "\t|" << endl
		<< "|-----------------------------------------------------------------------|\n";
}

void printFile(FileInfo data)
{
	cout << "|" << setw(12) << data.name << setw(15) << data.extension << setw(17) << data.counter << setw(22) << data.create_date << "\t|" << endl;
}

void printMenu(string menu_name, const string menu[], int size, int current)
{
	cout << "------------------------------------------\n"
		<< setw(27) << menu_name << endl
		<< "------------------------------------------\n";
	for (int i = 0; i < size; i++) {
		if (i == current)
		{
			cout << "--> ";
		}
		cout << menu[i] << "\n";
	}
	cout << "------------------------------------------\n";
}