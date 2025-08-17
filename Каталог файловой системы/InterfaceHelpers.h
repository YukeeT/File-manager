#pragma once
#include"List.h"
#include"FileInfo.h"
#include <iostream>
#include <conio.h>
#include<iomanip>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

int menuNavigation(string menu_name, const string menu[], int size); //осуществляет навигацию по меню
int fileNavigation();//осуществляет навигацию по файлам
void printMenu(string menu_name, const string menu[], int size, int current); //Выводит меню
void printFiles(int current); //Выводит информацию о файлах
void printFilesHeader(); //Выводит шапку таблицы
void printFile(FileInfo data); //Выводит информацию о файле
bool askToChoice(string s);