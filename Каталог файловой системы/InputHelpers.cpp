#include"InputHelpers.h"
#include"List.h"
#include"FileInfo.h"
#include<iostream>
#include<chrono>

using namespace std;

extern List<FileInfo> catalog;

int enterInteger()
{
	int x;
	while (true)
	{
		//проверяет ввод и положительно ли число
		if (cin >> x && x >= 0)
		{
			break;
		}
		else
		{
			cin.clear(); // очистить состояние потока
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // игнорировать оставшийся ввод
			cout << "Некорректный ввод, введите снова: ";
		}
	}
	return x;
}

string enterDate()
{
	string search;
	while (true)
	{
		//Проверяет дату по формату 2024-05-05
		if (cin >> search && (search.size() == 10 && search[4] == '-' && search[7] == '-'))
		{
			break;
		}
		else
		{
			cin.clear(); // очистить состояние потока
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // игнорировать оставшийся ввод
			cout << "Некорректный формат даты. Попробуйте еще раз: ";
		}
	}
	return search;
}

string enterFileName()
{
	string name;
	string check = "\\/:*?\"><|";
	bool found = false;
	while (true)
	{
		found = false;
		cin >> name;
		//проверяет введенное имя на наличие запрещенных знаков
		for (int i = 0, j = static_cast<int>(name.size()) - 1; i <= j; i++, j--)
		{
			if (check.find(name[i]) != check.npos || check.find(name[j]) != check.npos) found = true;

		}
		if (found == false)
		{
			return name;
			break;
		}
		else
		{
			cin.clear(); // очистить состояние потока
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // игнорировать оставшийся ввод
			cout << "Некорректный ввод, символы \\/:*?\"><| запрещены. Попробуйте еще раз: ";
		}
	}
}

string getCurrentTime()
{
	string time; // Переменная для хранения времени

	try {
		auto currentTime = chrono::system_clock::now(); // Получаем текущее время
		time_t timeT = chrono::system_clock::to_time_t(currentTime); // Преобразуем время в формат time_t

		if (timeT == -1) { // Проверяем, удалось ли получить время
			throw "Не удалось получить время";
		}

		tm tm; // Создаем структуру для представления времени в локальном формате
		localtime_s(&tm, &timeT); // Преобразуем время в локальное время
		ostringstream oss; // Создаем поток для форматирования времени
		oss << put_time(&tm, "%Y-%m-%d"); // Форматируем время в строку
		time = oss.str(); // Преобразуем поток в строку и сохраняем в переменную
	}
	catch (const string s) 
	{ 
		cout << s << endl; 
	}
	return time; 
}

int searchDuplicate(string name, string extension)
{
	int count = 0;
	bool found = false;
	int last;
	int size = catalog.getSize() - 1;
	if (!catalog.empty())
	{
		//ищем первый дубликат
		for (int i = 0, j = size; i <= j; i++, j--)
		{
			if ((catalog[i].name == name && catalog[i].extension == extension) || (catalog[j].name == name && catalog[j].extension == extension))
			{
				count++;
				found = true;
				break;
			}
		}
	}
	//если первый найден то ищем последующие с добавлением (found) к имени файла
	while(found == true)
	{
		last = count;
		for (int i = 0, j = size; i <= j; i++, j--)
		{
			if (((catalog[i].name == (name + "(" + to_string(count) + ")") && catalog[i].extension == extension))
				|| (catalog[j].name == (name + "(" + to_string(count) + ")") && catalog[j].extension == extension))
			{
				count++;
				break;
			}
		}
		if (count == last)
		{
			found = false;
		}
	}
	return count;
}

