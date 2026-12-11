
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;




int main() {

    setlocale(LC_ALL, ".UTF-8");
    cout << "привет";
    char str[100];
    int strnum = 1;
    while (cin.getline(str, 1000)) {
        cout << "длина строки " << strnum << " : " << strlen(str) << endl;
        strnum++;
    }
 
 












    return 0;
}