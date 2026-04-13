#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

// Функция для проверки, является ли символ гласной буквой (русский язык)
bool isVowel(char ch) {
    string vowels = "аеёиоуыэюяАЕЁИОУЫЭЮЯ";
    return vowels.find(ch) != string::npos;
}

// Функция для проверки, является ли символ согласной буквой (русский язык)
bool isConsonant(char ch) {
    string consonants = "бвгджзйклмнпрстфхцчшщъьБВГДЖЗЙКЛМНПРСТФХЦЧШЩЪЬ";
    return consonants.find(ch) != string::npos;
}

int main() {
    string inputFile, outputFile;
    
    cout << "Введите имя входного файла: ";
    cin >> inputFile;
    cout << "Введите имя выходного файла: ";
    cin >> outputFile;
    
    ifstream fin(inputFile);
    
    if (!fin.is_open()) {
        cout << "Ошибка открытия файла!" << endl;
        return 1;
    }
    
    int chars = 0;      // Количество символов
    int lines = 0;      // Количество строк
    int vowels = 0;     // Количество гласных
    int consonants = 0; // Количество согласных
    int digits = 0;     // Количество цифр
    
    char ch;
    bool hasChar = false;
    
    // Читаем файл посимвольно
    while (fin.get(ch)) {
        chars++;
        hasChar = true;
        
        // Проверяем, что это буква (русская)
        if (isVowel(ch)) {
            vowels++;
        }
        else if (isConsonant(ch)) {
            consonants++;
        }
        
        // Проверяем, цифра ли это
        if (isdigit(ch)) {
            digits++;
        }
        
        // Считаем строки (по символу перевода строки)
        if (ch == '\n') {
            lines++;
        }
    }
    
    // Если файл не пустой и не заканчивается на \n, то последняя строка тоже считается
    if (hasChar && chars > 0) {
        // Открываем файл снова, чтобы проверить последний символ
        fin.clear();
        fin.seekg(-1, ios::end);
        char lastChar;
        fin.get(lastChar);
        if (lastChar != '\n') {
            lines++;
        }
    }
    
    fin.close();
    
    // Записываем статистику в выходной файл
    ofstream fout(outputFile);
    
    if (!fout.is_open()) {
        cout << "Ошибка создания выходного файла!" << endl;
        return 1;
    }
    
    fout << "Количество символов: " << chars << endl;
    fout << "Количество строк: " << lines << endl;
    fout << "Количество гласных букв: " << vowels << endl;
    fout << "Количество согласных букв: " << consonants << endl;
    fout << "Количество цифр: " << digits << endl;
    
    fout.close();
    
    cout << "Статистика записана в файл " << outputFile << endl;
    
    return 0;
fin.seekg(-1, ios::end);
        char lastChar;
        fin.get(lastChar);
        if (lastChar != '\n') {
            lines++;
        }
    }
    
    fin.close();
    
    // Записываем статистику в выходной файл
    ofstream fout(outputFile);
    
    if (!fout.is_open()) {
        cout << "Ошибка создания выходного файла!" << endl;
        return 1;
    }
    
    fout << "Количество символов: " << chars << endl;
    fout << "Количество строк: " << lines << endl;
    fout << "Количество гласных букв: " << vowels << endl;
    fout << "Количество согласных букв: " << consonants << endl;
    fout << "Количество цифр: " << digits << endl;
    
    fout.close();
    
    cout << "Статистика записана в файл " << outputFile << endl;
    
    return 0;
