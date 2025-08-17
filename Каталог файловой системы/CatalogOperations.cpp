#pragma once
#include"CatalogOperations.h"
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include"InputHelpers.h"
#include<iostream>
#include<fstream>
#include<string>

using namespace std;

extern List<FileInfo> catalog;

void importFileCatalog()
{
	try
	{
		FileInfo buf; // Создаем временную переменную для хранения информации о файле
		ifstream input("files.txt"); 

		if (!input.is_open())
			throw "Ошибка открытия файла files.txt";

		while (input >> buf.name >> buf.extension >> buf.counter >> buf.create_date) // Читаем информацию о файлах из файла
		{
			catalog.push_back(buf);
		}
		if (input.bad()) // Проверяем, были ли ошибки при чтении файла
			throw "Ошибка чтения из файла files.txt"; 

		input.close(); 
	}
	catch (const char* s)
	{
		cout << s << endl;
	}
}

void addFileToCatalog()
{
	FileInfo buf; // Создаем переменную для хранения информации о файле
	system("cls"); 

	cout << "Введите имя файла: ";
	buf.name = enterFileName(); // Получаем имя файла от пользователя

	cout << "\nВведите расширение файла: ";
	buf.extension = enterFileName(); // Получаем расширение файла от пользователя

	buf.counter = 0;

	buf.create_date = getCurrentTime(); // Получаем текущее время в формате строки
	cout << "\nВремя создания: " << buf.create_date << endl;

	system("cls");

	if (askToChoice("Уверены что хотите добавить файл?"))
	{

		int found = searchDuplicate(buf.name, buf.extension); // Проверяем наличие дубликата в каталоге
		if (found != 0) // Если дубликат найден
		{
			buf.name = buf.name + "(" + to_string(found) + ")";
		}

		try
		{
			string source = "../files/" + buf.name + "." + buf.extension;
			ofstream file(source.c_str()); // Создаем файл
			file.close();
			catalog.push_back(buf);
			cout << "Файл добавлен в каталог!" << endl;
			saveResult();
		}
		catch (...)
		{
			cout << "Файл не был добавлен в каталог." << endl;
			return;
		};
	}
}

void showCatalog()
{
	if (!catalog.empty())
	{
		system("cls");
		printFilesHeader();
		for (int i = 0; i < catalog.getSize(); i++) printFile(catalog[i]);
		cout << "|-----------------------------------------------------------------------|\n";
	}
	else
		cout << "\nКаталог пуст!\n";
}

void deleteFileFromCatalog()
{
	if (!catalog.empty())
	{
		bool found = false; // Флаг для обозначения найденного файла
		int choice = fileNavigation(); // Получаем выбор пользователя
		system("cls");
		if(askToChoice("Уверены что хотите удалить файл?"))
		{
			string filename = catalog[choice].name + "." + catalog[choice].extension;
			string source = "../files/" + filename;
			if (remove(source.c_str()) != 0)  // Удаляем файл
			{
				perror("Ошибка удаления"); // Выводим ошибку, если удаление не удалось
			}
			else
			{
				catalog.remove(catalog[choice]);
				cout << "Файл удален!" << endl;
			}
			saveResult();
		}
	}
	else cout << "\nКаталог пуст!\n";
}

void deleteFilesOlderThanDate()
{
	if (!catalog.empty())
	{
		system("cls"); 
		cout << "Введите дату для удаления файлов которые старше\n(дата в формате - 2024-03-23) : ";
		string delete_date = enterDate(); // Получаем дату от пользователя
		system("cls");
		if(askToChoice("Уверены что хотите удалить файлы?"))
		{
			int i = 0, j = 0;
			while (i <= j)
			{
				for (i = 0, j = catalog.getSize() - 1; i <= j; i++, j--) // Проходим по каталогу с двух концов
				{
					if (catalog[i].create_date < delete_date)
					{
						string filename = catalog[i].name + "." + catalog[i].extension;
						string source = "../files/" + filename;
						if (remove(source.c_str()) != 0) perror("Ошибка удаления"); // Удаляем файл и проверяем на ошибку
						else catalog.remove(catalog[i]);
						break;
					}
					if (catalog[j].create_date < delete_date)
					{
						string filename = catalog[j].name + "." + catalog[j].extension;
						string source = "../files/" + filename;
						if (remove(source.c_str()) != 0) perror("Ошибка удаления"); // Удаляем файл и проверяем на ошибку
						else catalog.remove(catalog[j]);
						break;
					}
				}
			}
			cout << "Удаление прошло успешно!";
			saveResult();
		}
	}
	else cout << "\nКаталог пуст!\n"; 
}

void renameFileFromCatalog()
{
	if (!catalog.empty()) 
	{
		int choice = fileNavigation(); // Получаем выбор пользователя
		system("cls"); 

		string old_name = catalog[choice].name; // Сохраняем старое имя файла
		catalog[choice].name = "none"; // Устанавливаем временное имя файла

		cout << "Введите новое имя файла: ";
		string new_name = enterFileName(); // Получаем новое имя файла от пользователя
		system("cls");
		if(askToChoice("Уверены что хотите переименовать файл?"))
		{
			int found = searchDuplicate(new_name, catalog[choice].extension); // Проверяем наличие дубликата с новым именем
			if (found != 0) // Если дубликат найден
			{
				new_name = new_name + "(" + to_string(found) + ")";
			}

			string old_filename = old_name + "." + catalog[choice].extension;
			string old_source = "../files/" + old_filename; // Формируем путь к старому файлу
			string new_filename = new_name + "." + catalog[choice].extension;
			string new_source = "../files/" + new_filename; // Формируем путь к новому файлу

			if (rename(old_source.c_str(), new_source.c_str()) != 0) // Переименовываем файл
			{
				catalog[choice].name = old_name; // Восстанавливаем старое имя файла
				perror("Ошибка переименования");
			}
			else
			{
				catalog[choice].name = new_name; // Устанавливаем новое имя файла
				cout << "Файл успешно переименован!";
				saveResult();
			}
		}
	}
	else
	{
		cout << "Каталог пуст!" << endl; 
	}

}

void openFileFromCatalog()
{
	if (!catalog.empty()) 
	{
		int choice = fileNavigation(); // Получаем выбор пользователя
		string filename = catalog[choice].name + "." + catalog[choice].extension;
		string source = "start ../files/" + filename; // Формируем команду для открытия файла
		system(source.c_str()); // Открываем файл
		catalog[choice].counter += 1; // Увеличиваем счетчик обращений к файлу
		saveResult();
	}
	else
	{
		cout << "Каталог пуст!" << endl;
	}
}

void saveResult()
{
	try
	{
		ofstream output("files.txt");

		if (!output.is_open()) 
			throw "не удалось открыть files.txt"; 

		for (int i = 0; i < catalog.getSize(); i++) // Записываем информацию о файлах в файл
		{
			output << catalog[i].name << " " << catalog[i].extension << " " << catalog[i].counter << " " << catalog[i].create_date << endl;
		}

		if (output.bad()) // Проверяем, были ли ошибки при записи файла
			throw "не удалось сохранить результат в files.txt"; 

		output.close(); 
	}
	catch (const char* s)
	{
		cout << s; 
	}
}
