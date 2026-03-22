#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

class Directory
{
private:
    char company[100];
    char owner[100];
    char phone[50];
    char address[150];
    char activity[100];

public:
    Directory();
    Directory(const char* comp, const char* own, const char* ph, const char* addr, const char* act);

    void input();
    void display() const;

    bool searchByName(const char* name) const;
    bool searchByOwner(const char* own) const;
    bool searchByPhone(const char* ph) const;
    bool searchByActivity(const char* act) const;

    void saveToFile(ofstream& fout) const;
    void loadFromFile(ifstream& fin);
};