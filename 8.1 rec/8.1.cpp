#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int Count(char* str, int i = 0)
{

    if (str[i] == '\0' || str[i + 1] == '\0' || str[i + 2] == '\0')
        return 0;

    if (str[i] == 'a' && str[i + 1] == 'b' && str[i + 2] == 'c')
        return 1 + Count(str, i + 1); 
    else
        return Count(str, i + 1);    
}

void ChangeRec(char* source, char* dest)
{

    if (*source == '\0')
    {
        *dest = '\0'; 
        return;
    }

    // Перевірка на "abc"
    if (source[0] == 'a' && source[1] == 'b' && source[2] == 'c')
    {
        dest[0] = '*';
        dest[1] = '*';
    
        ChangeRec(source + 3, dest + 2);
    }
    else
    {
        *dest = *source;
        ChangeRec(source + 1, dest + 1);
    }
}

char* Change(char* str)
{
    size_t len = strlen(str);

    char* tmp = new char[len + 1];

    ChangeRec(str, tmp);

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