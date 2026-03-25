#include "Pattern_counter.h"
#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    // Настройка для UTF-8 в Windows (Иначе ломаеться вид кода, буквы слетают :( при запуске )
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");
    
    string input;
    int length;
    bool validInput = false;
    
    cout << "==================================" << endl;
    cout << "    ГЕНЕРАТОР ТЕКСТОВЫХ ФАЙЛОВ" << endl;
    cout << "==================================" << endl;
    
    // Запрашиваем длину у пользователя с проверкой (Пройдет только положительно число!)
    do {
        cout << "Введите длину последовательности (положительное число): ";
        cin >> input;
        
        // Проверяем, состоит ли строка только из цифр (Таблица ASCII 48-57)
        bool isNumber = true;
        for (int i = 0; i < input.length(); i++) {
            if (input[i] < '0' || input[i] > '9') {
                isNumber = false;
                break;
            }
        }
        
        if (!isNumber) {
            cout << "ОШИБКА: \"" << input << "\" не является числом!" << endl;
            cout << "Пожалуйста, введите положительное целое число." << endl;
            cout << "----------------------------------" << endl;
            continue;
        }
        
        // Преобразуем строку в число вручную
        length = 0;
        for (int i = 0; i < input.length(); i++) {
            length = length * 10 + (input[i] - '0');
        }
        // "42"  → 0*10 + (52-48)=4 → 4*10 + (50-48)=40+2=42
        
        // Проверяем, что число положительное
        if (length <= 0) {
            cout << "ОШИБКА: число должно быть положительным!" << endl;
            cout << "Пожалуйста, введите число больше 0." << endl;
            cout << "----------------------------------" << endl;
        } else {
            validInput = true;
        }
        
    } while (!validInput);
    
    // Пробуем прочитать последний номер (Сдесь проиходит выбор, какой text-фаил читает программа)
    int lastNumber = 0;
    ifstream counterFile("counter.txt");
    if (counterFile.is_open()) {
        counterFile >> lastNumber;
        counterFile.close();
    }
    
    // Создаём следующий файл (Пример test1, test2, test3)
    int newNumber = lastNumber + 1;
    string filename = "text_" + to_string(newNumber) + ".txt";
    
    cout << "----------------------------------" << endl;
    cout << "Генерация файла: " << filename << endl;
    cout << "Длина: " << length << " символов" << endl;
    cout << "----------------------------------" << endl;
    
    // Генерируем файл (Создаем файл text + с номером)
    generateTestFile(filename.c_str(), length);
    cout << "Создан: " << filename << endl;
    cout << "==================================" << endl;
    
    // Сохраняем номер для следующего запуска (Как бы запоминаем его)
    ofstream outFile("counter.txt");
    if (outFile.is_open()) {
        outFile << newNumber;
        outFile.close();
    }
    
    return 0;
}