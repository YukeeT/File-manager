#pragma once
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include"InputHelpers.h"
#include<iostream>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

void searchByName();
void searchByCount();
void searchByCreateDate();
