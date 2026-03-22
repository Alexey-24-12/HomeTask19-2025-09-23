#include "Directory.h"

Directory::Directory()
{
    strcpy(company, "");
    strcpy(owner, "");
    strcpy(phone, "");
    strcpy(address, "");
    strcpy(activity, "");
}

Directory::Directory(const char* comp, const char* own, const char* ph, const char* addr, const char* act)
{
    strcpy(company, comp);
    strcpy(owner, own);
    strcpy(phone, ph);
    strcpy(address, addr);
    strcpy(activity, act);
}

void Directory::input()
{
    cin.ignore();

    cout << "Название фирмы: ";
    cin.getline(company, 100);

    cout << "Владелец: ";
    cin.getline(owner, 100);

    cout << "Телефон: ";
    cin.getline(phone, 50);

    cout << "Адрес: ";
    cin.getline(address, 150);

    cout << "Род деятельности: ";
    cin.getline(activity, 100);
}

void Directory::display() const
{
    cout << "\nНазвание фирмы: " << company << endl;
    cout << "Владелец: " << owner << endl;
    cout << "Телефон: " << phone << endl;
    cout << "Адрес: " << address << endl;
    cout << "Род деятельности: " << activity << endl;
}

bool Directory::searchByName(const char* name) const
{
    return strstr(company, name) != NULL;
}

bool Directory::searchByOwner(const char* own) const
{
    return strstr(owner, own) != NULL;
}

bool Directory::searchByPhone(const char* ph) const
{
    return strstr(phone, ph) != NULL;
}

bool Directory::searchByActivity(const char* act) const
{
    return strstr(activity, act) != NULL;
}

void Directory::saveToFile(ofstream& fout) const
{
    fout << company << endl;
    fout << owner << endl;
    fout << phone << endl;
    fout << address << endl;
    fout << activity << endl;
}

void Directory::loadFromFile(ifstream& fin)
{
    fin.getline(company, 100);
    fin.getline(owner, 100);
    fin.getline(phone, 50);
    fin.getline(address, 150);
    fin.getline(activity, 100);
}