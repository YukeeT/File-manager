#pragma once
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include<iostream>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

void maxCountFileInCatalog(); //Выборка файлов с макс. кол-вом обращений
void minCountFileInCatalog(); //Выборка файлов с мин. кол-вом обращений
void newestFileInCatalog(); //Выборка самых новых файлов
void oldestFileInCatalog(); //Выборка самых старых файлов
void longestFileName(); //Выборка файлов с самым длинным именем
void shortestFileName(); //Выборка файлов с самым коротким именем