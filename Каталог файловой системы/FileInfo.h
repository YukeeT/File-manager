#pragma once
#include<string>nn

using namespace std;

//Структура содержащая информацию о файле
struct FileInfo
{
	string name; // Имя файла
	string extension; // Расширение файла
	int counter = 0; // Счетчик обращений к файлу
	string create_date; // Дата создания файла

	// Оператор сравнения объектов типа FileInfo
	bool operator==(const FileInfo& other) const
	{
		// Сравниваем каждое поле FileInfo с соответствующим полем другого объекта
		// Возвращаем true, если все поля равны, и false в противном случае
		return counter == other.counter && name == other.name && create_date == other.create_date && extension == other.extension;
	}
};