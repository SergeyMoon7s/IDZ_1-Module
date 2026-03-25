#include "Pattern_counter.h"
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

// Вспомогательная функция для подсчёта в строке (Основная функци моего задания!)
int countInString(const string& text, const string& pattern) {
    int count = 0;
    int textLength = text.length();
    int patternLength = pattern.length();
    
    if (patternLength == 0 || patternLength > textLength) return 0;
    
    for (int i = 0; i <= textLength - patternLength; i++) {
        bool found = true;
        for (int j = 0; j < patternLength; j++) {
            if (text[i + j] != pattern[j]) {
                found = false;
                break;
            }
        }
        if (found) count++;
    }
    return count;
}

// Функция подсчёта из интерфейса (Открытие файлы и прогоняем фаил через функцию "countInString")
int countSubsequence(const char *fileName, const char *pattern, int &result) {
    ifstream file(fileName);
    if (!file.is_open()) return -1;
    
    string text;
    getline(file, text);
    file.close();
    
    result = countInString(text, pattern);
    return 0;
}

// Функция генерации из интерфейса (Прописал чем будет заполняться мой text-фаил)
void generateTestFile(const char *fileName, int length) {
    srand(time(0));
    string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    
    ofstream file(fileName);
    if (file.is_open()) {
        for (int i = 0; i < length; i++) {
            file << chars[rand() % chars.length()];
        }
        file.close();
        cout << "Файл " << fileName << " создан!" << endl;
    } else {
        cout << "Ошибка создания файла!" << endl;
    }
}