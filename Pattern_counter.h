#ifndef PATTERN_COUNTER_H
#define PATTERN_COUNTER_H

int countSubsequence(const char *fileName, const char *pattern, int &result);
void generateTestFile(const char *fileName, int length);

//Задание - 1
// Дана последовательность символов, заданная в файле. Методом 
// индуктивной функции определить число вхождений подпоследовательности,
// заданной в строке символов. Все символы в строке различны.

/**
 * @file Pattern_counter.h
 * @brief Модуль для подсчёта вхождений подстроки в текстовом файле
 * 
 * Модуль предоставляет функции для генерации тестовых файлов со случайными
 * символами и подсчёта количества вхождений заданной подстроки.
 */

/**
 * @brief Подсчитывает количество вхождений подстроки в последовательности, записанном в файле
 * 
 * Открывает файл, считывает первую строку и подсчитывает, сколько раз
 * в ней встречается искомая подпоследовательность.
 * 
 * @param fileName Имя файла для чтения
 * @param pattern Искомая подстрока
 * @param result Ссылка на переменную для сохранения результата
 * @return 0 - успешное выполнение, -1 - ошибка открытия файла
 * 
 * @example
 * int count;
 * int status = countSubsequence("text.txt", "abc", count);
 * if (status == 0) {
 *     cout << "Найдено: " << count << " вхождений";
 * }
 */
int countSubsequence(const char *fileName, const char *pattern, int &result);

/**
 * @brief Генерирует тестовый файл со случайными символами
 * 
 * Создаёт файл с указанным именем и заполняет его случайными символами:
 * латиница (a-z, A-Z) и цифры (0-9).
 * 
 * @param fileName Имя создаваемого файла
 * @param length Количество символов в файле
 * 
 * @example
 * generateTestFile("test.txt", 100);
 * // Создаст файл test.txt со 100 случайными символами
 */
void generateTestFile(const char *fileName, int length);

#endif

// ============================================================================
// КОМАНДЫ ДЛЯ РАБОТЫ
// ============================================================================
// # Компиляция и запуск с поддержкой UTF-8:
// g++ -finput-charset=UTF-8 -fexec-charset=UTF-8 main.pcc.cpp Function.counting.cpp -o build/main.exe
// g++ -finput-charset=UTF-8 -fexec-charset=UTF-8 Generator.cpp Function.counting.cpp -o build/generator.exe

// .\build\generator.exe
// .\build\main.exe