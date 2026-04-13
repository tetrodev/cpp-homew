[200~#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");
    char c;
    string abc = "абвгдежзийклмнопрстуфхцчшщъыьэюя";
    string ABC = "АБВГДЕЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
    
    while (fin.get(c)) {
        bool found = false;
        for (int i = 0; i < 33; i++) {
            if (c == abc[i]) {
                fout << abc[(i + 3) % 33];
                found = true;
                break;
            }
        }
        if (!found) {
            for (int i = 0; i < 33; i++) {
                if (c == ABC[i]) {
                    fout << ABC[(i + 3) % 33];
                    found = true;
                    break;
                }
            }
        }
        if (!found) fout << c;
    }
    cout << "Зашифровано!" << endl;
    return 0;
}
