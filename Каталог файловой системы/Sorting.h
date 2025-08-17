#pragma once
#include"List.h"
#include"FileInfo.h"
#include"CatalogOperations.h"
#include<iostream>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

void sortByName();
void quickSortByName(int left, int right);//рекурсивная сортирока по имени
void sortByCount();
void quickSortByCount(int left, int right);//рекурсивная сортировка по кол-ву обращений
void sortByCreateDate();
void quickSortByCreateDate(int left, int right);//рекурсивная сортировка по дате создания