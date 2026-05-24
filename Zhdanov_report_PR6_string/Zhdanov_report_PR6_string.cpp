#include <iostream>
#include <string>
#include <clocale>
#include <limits>

using namespace std;

// ======================================
// ЗАДАНИЕ 1
// Замена знаков препинания на '-'
// ======================================

void replacePunctuation(string& str)
{
    for (int i = 0; i < str.length(); i++)
    {
        char c = str[i];

        if (c == '.' || c == ',' || c == '!' ||
            c == '?' || c == ':' || c == ';')
        {
            str[i] = '-';
        }
    }
}

void task1()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    replacePunctuation(str);

    cout << "Результат: " << str << endl;
}

// ======================================
// ЗАДАНИЕ 2
// Удаление заглавных букв
// ======================================

void removeUppercase(string& str)
{
    string result = "";

    for (int i = 0; i < str.length(); i++)
    {
        if (!(str[i] >= 'A' && str[i] <= 'Z'))
        {
            result += str[i];
        }
    }

    str = result;
}

void task2()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    removeUppercase(str);

    cout << "Результат: " << str << endl;
}

// ======================================
// ЗАДАНИЕ 3
// Количество букв во втором слове
// ======================================

int secondWordLength(string str)
{
    int word = 0;
    int letters = 0;
    bool inside = false;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ')
        {
            if (!inside)
            {
                word++;
                inside = true;
            }

            if (word == 2)
            {
                letters++;
            }
        }
        else
        {
            inside = false;
        }
    }

    return letters;
}

void task3()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    cout << "Количество букв во втором слове: "
        << secondWordLength(str) << endl;
}

// ======================================
// ЗАДАНИЕ 4
// Поменять местами последние слова
// ======================================

void swapLastWords(string& str)
{
    int start1 = -1, end1 = -1;
    int start2 = -1, end2 = -1;

    int i = str.length() - 1;

    while (i >= 0 && str[i] == ' ')
        i--;

    if (i < 0)
        return;

    end2 = i;

    while (i >= 0 && str[i] != ' ')
        i--;

    start2 = i + 1;

    while (i >= 0 && str[i] == ' ')
        i--;

    if (i < 0)
        return;

    end1 = i;

    while (i >= 0 && str[i] != ' ')
        i--;

    start1 = i + 1;

    string word1 = "";
    string word2 = "";

    for (int j = start1; j <= end1; j++)
        word1 += str[j];

    for (int j = start2; j <= end2; j++)
        word2 += str[j];

    str.erase(start2, word2.length());
    str.insert(start2, word1);

    str.erase(start1, word1.length());
    str.insert(start1, word2);
}

void task4()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    swapLastWords(str);

    cout << "Результат: " << str << endl;
}

// ======================================
// ЗАДАНИЕ 5
// Удвоение самого длинного слова
// ======================================

void doubleLongestWord(string& str)
{
    int maxStart = -1;
    int maxLength = 0;

    int i = 0;

    while (i < str.length())
    {
        while (i < str.length() && str[i] == ' ')
            i++;

        int start = i;
        int length = 0;

        while (i < str.length() && str[i] != ' ')
        {
            length++;
            i++;
        }

        if (length > maxLength)
        {
            maxLength = length;
            maxStart = start;
        }
    }

    if (maxStart == -1)
        return;

    string word = "";

    for (int i = maxStart;
        i < maxStart + maxLength;
        i++)
    {
        word += str[i];
    }

    str.insert(maxStart + maxLength, word);
}

void task5()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    doubleLongestWord(str);

    cout << "Результат: " << str << endl;
}

// ======================================
// ЗАДАНИЕ 6
// Сортировка второго слова
// ======================================

void sortSecondWord(string& str)
{
    int word = 0;
    int start = -1;
    int end = -1;

    bool inside = false;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ')
        {
            if (!inside)
            {
                word++;
                inside = true;

                if (word == 2)
                    start = i;
            }

            if (word == 2)
                end = i;
        }
        else
        {
            inside = false;
        }
    }

    if (start == -1)
        return;

    for (int i = start; i <= end; i++)
    {
        for (int j = start; j < end; j++)
        {
            if (str[j] > str[j + 1])
            {
                char temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

void task6()
{
    string str;

    cout << "Введите строку: ";
    getline(cin, str);

    sortSecondWord(str);

    cout << "Результат: " << str << endl;
}

// ======================================
// Проверка ввода
// ======================================

void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// ======================================
// MAIN
// ======================================

int main()
{
    setlocale(LC_ALL, "Russian");

    int choice;

    do
    {
        cout << "\n========== МЕНЮ ==========\n";
        cout << "1. Задание 1\n";
        cout << "2. Задание 2\n";
        cout << "3. Задание 3\n";
        cout << "4. Задание 4\n";
        cout << "5. Задание 5\n";
        cout << "6. Задание 6\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";

        cin >> choice;

        if (cin.fail())
        {
            clearInput();
            cout << "Ошибка ввода!\n";
            continue;
        }

        clearInput();

        switch (choice)
        {
        case 1:
            task1();
            break;

        case 2:
            task2();
            break;

        case 3:
            task3();
            break;

        case 4:
            task4();
            break;

        case 5:
            task5();
            break;

        case 6:
            task6();
            break;

        case 0:
            cout << "Программа завершена.\n";
            break;

        default:
            cout << "Неверный пункт меню!\n";
        }

    } while (choice != 0);

    return 0;
}
