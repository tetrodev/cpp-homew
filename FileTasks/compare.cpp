#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream f1("file1.txt"), f2("file2.txt");
    string s1, s2;
    int line = 1;
    
    while (getline(f1, s1) && getline(f2, s2)) {
        if (s1 != s2) {
            cout << "Несовпадение в строке " << line << ":\n";
            cout << "Файл1: " << s1 << "\nФайл2: " << s2 << endl;
            return 0;
        }
        line++;
    }
    cout << "Файлы одинаковые" << endl;
    return 0;
}
