#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring> // Потрібно для strlen, strcpy, strcat

using namespace std;

// 1. Функція підрахунку входжень "abc"
int Count(char* str)
{

    if (strlen(str) < 3)
        return 0;

    int k = 0;

    for (int i = 0; str[i + 2] != 0; i++)
    {

        if (str[i] == 'a' && str[i + 1] == 'b' && str[i + 2] == 'c')
            k++;
    }
    return k;
}

// 2. Функція заміни "abc" на "**"
char* Change(char* str)
{
    size_t len = strlen(str);
    if (len < 3)
        return str;

    char* tmp = new char[len + 1];
    char* t = tmp;
    tmp[0] = '\0';

    size_t i = 0;
    while (i < len && str[i + 2] != 0)
    {
        // Якщо знайшли "abc"
        if (str[i] == 'a' && str[i + 1] == 'b' && str[i + 2] == 'c')
        {
            strcat(t, "**");
            t += 2; 
            i += 3; 
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
        }
    }

    while (str[i] != 0)
    {
        *t++ = str[i++];
    }
    *t = '\0';

    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of 'abc'" << endl;

    char* dest = new char[151];
    dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;
    return 0;
}