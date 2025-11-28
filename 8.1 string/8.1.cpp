#include <iostream>
#include <string> 

using namespace std;

int Count(const string& s) {
    int count = 0;
    size_t pos = 0; 

    while ((pos = s.find("abc", pos)) != string::npos) {
        count++;
        pos += 3; 
    }
    return count;
}

string Change(string& s) {
    size_t pos = 0;

    while ((pos = s.find("abc", pos)) != string::npos) {
       
        s.replace(pos, 3, "**");

        pos += 2; 
    }
    return s; 
}

int main() {
    string str;
    
    cout << "Enter string: ";
    getline(cin, str); 

    cout << "String contained " << Count(str) << " groups of 'abc'" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}