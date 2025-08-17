#include"Sorting.h"
#include"List.h"
#include"FileInfo.h"
#include"CatalogOperations.h"
#include<iostream>

using namespace std;


extern List<FileInfo> catalog;

void sortByName()
{
	if (!catalog.empty())
	{
		quickSortByName(0, catalog.getSize() - 1);
		system("cls");
		showCatalog();
	}
	else cout << "Каталог пуст!";
}
void quickSortByName(int left, int right)
{
	string pivot;
	int left_arrow, right_arrow; // Переменные для указателей слева и справа
	left_arrow = left; 
	right_arrow = right;
	pivot = catalog[(left + right) / 2].name; // Опорный элемент - средний элемент массива

	do {
		// Перемещаем указатель справа влево, пока элементы больше опорного
		while (catalog[right_arrow].name[0] > pivot[0])
			right_arrow--;
		// Перемещаем указатель слева вправо, пока элементы меньше опорного
		while (catalog[left_arrow].name[0] < pivot[0])
			left_arrow++;
		// Если указатели еще не пересеклись
		if (left_arrow <= right_arrow)
		{
			// Меняем местами элементы, на которые указывают указатели
			swap(catalog[left_arrow], catalog[right_arrow]);
			left_arrow++;
			right_arrow--;
		}
	} while (right_arrow >= left_arrow); // Продолжаем, пока указатели не пересекутся

	// Рекурсивно вызываем функцию для левой и правой частей массива
	if (left < right_arrow)
		quickSortByName(left, right_arrow);
	if (left_arrow < right)
		quickSortByName(left_arrow, right);
}

void sortByCount()
{
	if (!catalog.empty())
	{
		quickSortByCount(0, catalog.getSize() - 1);
		system("cls");
		showCatalog();
	}
	else cout << "Каталог пуст!";
}
void quickSortByCount(int left, int right)
{
	int pivot;
	int left_arrow, right_arrow; // Переменные для указателей слева и справа
	left_arrow = left;
	right_arrow = right;
	pivot = catalog[(left + right) / 2].counter; // Опорный элемент - средний элемент массива

	do {
		// Перемещаем указатель справа влево, пока элементы больше опорного
		while (catalog[right_arrow].counter > pivot)
			right_arrow--;
		// Перемещаем указатель слева вправо, пока элементы меньше опорного
		while (catalog[left_arrow].counter < pivot)
			left_arrow++;
		// Если указатели еще не пересеклись
		if (left_arrow <= right_arrow)
		{
			// Меняем местами элементы, на которые указывают указатели
			swap(catalog[left_arrow], catalog[right_arrow]);
			left_arrow++;
			right_arrow--;
		}
	} while (right_arrow >= left_arrow); // Продолжаем, пока указатели не пересекутся

	// Рекурсивно вызываем функцию для левой и правой частей массива
	if (left < right_arrow)
		quickSortByName(left, right_arrow);
	if (left_arrow < right)
		quickSortByName(left_arrow, right);
}

void sortByCreateDate()
{
	if (!catalog.empty())
	{
		quickSortByCreateDate(0, catalog.getSize() - 1);
		system("cls");
		showCatalog();
	}
	else cout << "Каталог пуст!";
}
void quickSortByCreateDate(int left, int right)
{
	string pivot;
	int left_arrow, right_arrow; // Переменные для указателей слева и справа
	left_arrow = left;
	right_arrow = right;
	pivot = catalog[(left + right) / 2].create_date; // Опорный элемент - средний элемент массива

	do {
		// Перемещаем указатель справа влево, пока элементы больше опорного
		while (catalog[right_arrow].create_date > pivot)
			right_arrow--;
		// Перемещаем указатель слева вправо, пока элементы меньше опорного
		while (catalog[left_arrow].create_date < pivot)
			left_arrow++;
		// Если указатели еще не пересеклись
		if (left_arrow <= right_arrow)
		{
			// Меняем местами элементы, на которые указывают указатели
			swap(catalog[left_arrow], catalog[right_arrow]);
			left_arrow++;
			right_arrow--;
		}
	} while (right_arrow >= left_arrow); // Продолжаем, пока указатели не пересекутся

	// Рекурсивно вызываем функцию для левой и правой частей массива
	if (left < right_arrow)
		quickSortByName(left, right_arrow);
	if (left_arrow < right)
		quickSortByName(left_arrow, right);
}