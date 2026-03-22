#include "Pattern_counter.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Пробуем прочитать последний номер
    int lastNumber = 0;
    ifstream counterFile("counter.txt");
    if (counterFile.is_open()) {
        counterFile >> lastNumber;
        counterFile.close();
    }
    
    // Создаём следующий файл
    int newNumber = lastNumber + 1;
    string filename = "text_" + to_string(newNumber) + ".txt";
    
    // Генерируем файл
    generateTestFile(filename.c_str(), 200);
    cout << "Создан: " << filename << endl;
    
    // Сохраняем номер для следующего запуска
    ofstream outFile("counter.txt");
    if (outFile.is_open()) {
        outFile << newNumber;
        outFile.close();
    }
    
    return 0;
}

// 1