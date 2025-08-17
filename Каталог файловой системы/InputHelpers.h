#pragma once
#include"List.h"
#include"FileInfo.h"
#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
#include<sstream>
#include<chrono>
#include<conio.h>

using namespace std;

extern List<FileInfo> catalog;

int enterInteger(); //Запрашивает у пользователя ввод числа
string enterDate(); //Запрашивает у пользователя ввод даты в заданном формате
string enterFileName(); //Запрашивает у пользователя ввод имени файла
string getCurrentTime(); //Предназначена для получения текущего времени ОС
int searchDuplicate(string name, string extension); //Ищет кол-во дупликатов с заданным именем