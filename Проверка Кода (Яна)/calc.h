#ifndef CALC_H_INCLUDED
#define CALC_H_INCLUDED

#pragma once
#include <string>

const int APP_SUCCESS = 0;
const int APP_ERR_OPEN = 1;
const int APP_ERR_EMPTY = 2;
const int APP_ERR_READ = 3;

int calculateAverageLength(const std::string& filename, double& result);

/**
* Подпрограмма вычисляет среднюю длину символьных представлений натуральных чисел, начинающихся с цифры '9', в текстовом файле.
*
* Входные параметры:
*   - const string& filename - путь к файлу
*   - double& result - ссылка на переменную для записи результата (среднего значения)
*
* Возвращает:
*   - APP_SUCCESS (0) - успешное выполнение. Вернёт среднюю длину символьных представлений натуральных чисел, начинающихся с цифры '9'.
*   - APP_ERR_OPEN (1) - Файл не найден или к нему нет доступа
*   - APP_ERR_EMPTY (2)- в файле нет чисел, начинающихся с '9'.
*   - APP_ERR_READ (3) - ошибка чтения файла.
*
**/

#endif // CALC_H_INCLUDED

// Запуск программы !!! -----------------------------

// g++ -o build/generator main-Gen.cpp

// g++ -o build/tester tester.cpp libAver9.a

// Запуск Генератора !!! ---------------------------

// cd build
// ./generator

// test1.txt - Нормальный случай
// test2.txt - Много чисел
// test3.txt - Мало чисел
// И так далее!!!


// Запуск Тестировния для все test.txt !!! ---------------------
// ./tester.exe results.txt
