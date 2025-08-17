#pragma once
#include"CatalogOperations.h"
#include"InterfaceHelpers.h"
#include"Search.h"
#include"Sorting.h"
#include"Analysis.h"
#include<conio.h>
#include<iostream>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

void editMenu(); //функция для вызова меню редактирования
void processMenu(); //функция для вызова меню редактирования
void sortMenu(); //функция для вызова меню редактирования
void searchMenu(); //функция для вызова меню редактирования
void sampleMenu(); //функция для вызова меню редактирования