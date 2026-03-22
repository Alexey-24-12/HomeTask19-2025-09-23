#include "Directory.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    const char* filename = "data.txt";
    int choice;

    do
    {
        cout << "\n1. Добавить запись";
        cout << "\n2. Показать все записи";
        cout << "\n3. Поиск по названию";
        cout << "\n4. Поиск по владельцу";
        cout << "\n5. Поиск по номеру телефона";
        cout << "\n6. Поиск по роду деятельности";
        cout << "\n0. Выход\n";
        cout << "Выбор: ";
        cin >> choice;

        if (choice == 1)
        {
            ofstream fout(filename, ios::app);
            Directory d;
            d.input();
            d.saveToFile(fout);
            fout.close();
        }
        else if (choice == 2)
        {
            ifstream fin(filename);
            Directory d;

            while (fin.peek() != EOF)
            {
                d.loadFromFile(fin);
                d.display();
            }
            fin.close();
        }
        else if (choice >= 3 && choice <= 6)
        {
            ifstream fin(filename);
            Directory d;
            char key[100];

            cin.ignore();
            cout << "Введите значение для поиска: ";
            cin.getline(key, 100);

            while (fin.peek() != EOF)
            {
                d.loadFromFile(fin);

                bool found = false;

                if (choice == 3 && d.searchByName(key)) found = true;
                if (choice == 4 && d.searchByOwner(key)) found = true;
                if (choice == 5 && d.searchByPhone(key)) found = true;
                if (choice == 6 && d.searchByActivity(key)) found = true;

                if (found)
                    d.display();
            }
            fin.close();
        }

    } while (choice != 0);

    return 0;
}