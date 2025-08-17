#pragma once
#include"List.h"
#include"FileInfo.h"
#include"InterfaceHelpers.h"
#include"InputHelpers.h"
#include<iostream>
#include<fstream>
#include<string>

using namespace std;

extern List<FileInfo> catalog; //Сообщает программе что существует обьявление каталога

void importFileCatalog();
void showCatalog();
void addFileToCatalog();
void deleteFileFromCatalog();
void deleteFilesOlderThanDate();
void renameFileFromCatalog();
void openFileFromCatalog();
void saveResult();