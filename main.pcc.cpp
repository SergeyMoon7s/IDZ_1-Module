#include <iostream>
#include <clocale>
#include <fstream>
#include <string>
#include "Pattern_counter.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    string pattern;
    string text;
    int result;
    
    cout << "==================================" << endl;
    cout << "    РАБОТА С МОДУЛЕМ" << endl;
    cout << "==================================" << endl;
    
    // 1. Читаем последний номер из counter.txt
    int lastNumber = 0;
    ifstream counterFile("counter.txt");
    if (counterFile.is_open()) {
        counterFile >> lastNumber;
        counterFile.close();
    }
    
    if (lastNumber == 0) {
        cout << "\nОшибка: Нет созданных файлов! Сначала запустите генератор." << endl;
        return 1;
    }
    
    // 2. Выбираем файл для обработки (последний созданный)
    string filename = "text_" + to_string(lastNumber) + ".txt";
    
    cout << "\n[1/4] Работа с файлом: " << filename << endl;
    
    // 3. Читаем файл для отображения
    ifstream file(filename);
    if (file.is_open()) {
        getline(file, text);
        file.close();
        
        cout << "Содержимое файла (длина: " << text.length() << " символов):" << endl;
        cout << "----------------------------------------" << endl;
        
        // Выводим по 50 символов в строке
        for (int i = 0; i < text.length(); i += 50) {
            cout << text.substr(i, 50) << endl;
        }
        
        cout << "----------------------------------------" << endl;
    } else {
        cout << "Ошибка открытия файла " << filename << "!" << endl;
        return 1;
    }
    
    // 4. Ввод паттерна
    cout << "\n[2/4] Введите искомую подпоследовательность: ";
    cin >> pattern;
    
    // 5. Используем модуль для подсчёта
    cout << "[3/4] Подсчёт вхождений..." << endl;
    int status = countSubsequence(filename.c_str(), pattern.c_str(), result);
    
    if (status == -1) {
        cout << "Ошибка открытия файла!" << endl;
        return 1;
    }
    
    // 6. Результат
    cout << "[4/4] Готово!" << endl;
    cout << "\n==================================" << endl;
    cout << "РЕЗУЛЬТАТ: " << result << " вхождений \"" << pattern << "\"" << endl;
    cout << "==================================" << endl;
    
    cout << "\nДлина строки в файле: " << text.length() << " символов" << endl;
    return 0;
}

// 1