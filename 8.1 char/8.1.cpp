#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring> 

using namespace std;

// 1. Підрахунок кількості "abc" через strstr
int CountStandard(char* str) {
    int count = 0;
    char* pos = str; 

    while ((pos = strstr(pos, "abc")) != NULL) {
        count++;
        pos += 3; 
    }
    return count;
}

// 2. Заміна "abc" на "**" через strncat та strcat
char* ChangeStandard(char* str) {

    char* tmp = new char[strlen(str) + 1];

    tmp[0] = '\0'; 

    char* currentPos = str; 
    char* match;            

    while ((match = strstr(currentPos, "abc")) != NULL) {
 
        strncat(tmp, currentPos, match - currentPos);

        strcat(tmp, "**");


        currentPos = match + 3;
    }

    strcat(tmp, currentPos);

    strcpy(str, tmp);

    return tmp;
}

int main() {
    const int MAX_LENGTH = 100;
    char str[MAX_LENGTH + 1];

    cout << "Enter string: ";
    cin.getline(str, MAX_LENGTH);

    cout << "String contained " << CountStandard(str) << " groups of 'abc'" << endl;

    char* dest = ChangeStandard(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;
    return 0;
}