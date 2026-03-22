#ifndef PATTERN_COUNTER_H
#define PATTERN_COUNTER_H

// Интерфейс модуля - только объявления
int countSubsequence(const char *fileName, const char *pattern, int &result);
void generateTestFile(const char *fileName, int length);

#endif

// Переход к коду
// cd "C:\Vs Code\Prodjekts\IDZ - 1_Реализован_Модуль"
// dir

// Запуск программы
//  Компилируем основную программу
// g++ main.pcc.cpp Function.counting.cpp -o build/main.exe
//
//  Компилируем генератор
// g++ Generator.cpp Function.counting.cpp -o build/generator.exe

// # Запускаем генератор (создаст test.txt)
// build\generator.exe


// # Запускаем основную программу
// build\main.exe



// 1