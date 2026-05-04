#include <iostream>
#include <fstream>
#include <string>
#include <ctime>
#include <clocale>
#include <windows.h>

using namespace std;

void generateTestFile(string filename, int totalChars, int numCount, int avgLen) {
    ofstream file(filename);
    if (!file) {
        cout << "Ошибка создания файла!" << endl;
        return;
    }
    srand((unsigned int)time(0));
    string noise = "abc def_gh! ";
    int written = 0;

    for (int i = 0; i < numCount && written < totalChars; i++) {
        file << '9'; written++;
        int targetLen = (avgLen > 1) ? (avgLen + (rand() % 3 - 1)) : 1;
        for (int j = 1; j < targetLen && written < totalChars; j++) {
            file << (rand() % 10); written++;
        }
        if (written < totalChars) {
            file << noise[rand() % noise.length()]; written++;
        }
    }
    while (written < totalChars) {
        file << noise[rand() % noise.length()]; written++;
    }
    file.close();
    cout << "Файл '" << filename << "' сгенерирован." << endl;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");
    
    string fname;
    int total, cnt, avg;
    cout << "Имя файла для генерации: "; cin >> fname;
    cout << "Общее кол-во символов: "; cin >> total;
    cout << "Кол-во чисел на '9': "; cin >> cnt;
    cout << "Средняя длина: "; cin >> avg;
    if (cnt > total || (cnt * avg) > total) {
        cout << "Недопустимые параметры: слишком много чисел для такого объема файла." << endl;
        return -1;
    } else {
        generateTestFile(fname, total, cnt, avg);
            }
    return 0;
}
