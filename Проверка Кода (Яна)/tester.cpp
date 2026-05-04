#include <iostream>
#include <fstream>
#include <string>
#include <clocale>
#include <windows.h>
#include "calc.h"

using namespace std;

void logResult(ofstream& log, const string& testFile, int code, double result) {
    log << "\n========================================" << endl;
    log << "Файл: " << testFile << endl;
    log << "Код возврата: " << code << endl;
    
    if (code == APP_SUCCESS) {
        log << "Средняя длина: " << result << endl;
    } else {
        switch(code) {
            case APP_ERR_OPEN:
                log << "Ошибка: файл не найден" << endl;
                break;
            case APP_ERR_EMPTY:
                log << "Ошибка: нет чисел, начинающихся с 9" << endl;
                break;
            case APP_ERR_READ:
                log << "Ошибка: ошибка чтения файла" << endl;
                break;
        }
    }
    log << "========================================" << endl;
}

int main(int argc, char* argv[]) {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");
    
    string logFilename;
    
    if (argc >= 2) {
        logFilename = argv[1];
    } else {
        cout << "Имя файла для результатов: ";
        cin >> logFilename;
    }
    
    ofstream logFile(logFilename, ios::app);
    if (!logFile) {
        cerr << "Ошибка создания файла лога" << endl;
        return 1;
    }
    
    string dataFilename;
    cout << "Имя файла с последовательностью: ";
    cin >> dataFilename;
    
    double avgLength = 0;
    int code = calculateAverageLength(dataFilename, avgLength);
    
    logResult(logFile, dataFilename, code, avgLength);
    logFile.close();
    
    cout << "Результат записан в " << logFilename << endl;
    return 0;
}