// Назаревский М.В
#include "check_functions.h"
#include "main_functions.h"
#include <map>
#include <functional>
#include <ctime>
using namespace std;

void task1();
void task2();
void task3();
void task4();
void task5();

int main() {
    setlocale(LC_ALL, "Russian");
    srand(static_cast<unsigned>(time(nullptr)));
    
    map<int, function<void()>>menu={
        {1, task1},
        {2, task2},
        {3, task3},
        {4, task4},
        {5, task5}
    };
    
    int choice;
    do {
        cout << "1 - Задание 1\n";
        cout << "2 - Задание 2\n";
        cout << "3 - Задание 3\n";
        cout << "4 - Задание 4\n";
        cout << "5 - Задание 5\n";
        cout << "0 - Выход\n";
        
        choice = EnterInt("", 0, 5);
        
        if (choice==0) {
            cout << "Программа завершена.\n";
            break;
        }
        
        auto it = menu.find(choice);
        if (it != menu.end()) {
            it->second();
        } else {
            cout << "Неверный выбор!\n";
        }
    } while (true);
    
    return 0;
}

void task1() {
    string s1 = EnterString("Введите строку для перестановки слов (на англ.): ");
    cout << "Исходная строка: " << s1 << endl;
    process(s1);
    cout << "После перестановки слов: " << s1 << endl;
    char buffer[256];
    string s2 = EnterString("Введите строку для удаления знаков препинания: ");
    strcpy(buffer, s2.c_str());
    cout << "Исходная строка: " << buffer << endl;
    process(buffer); 
    cout << "После удаления знаков препинания: " << buffer << endl;
}

void task2() {
    string s = EnterString("Введите строку для обработки: ");
    string s1 = s;
    namespace_string1::process(s1);
    cout << "namespace_string1 (перестановка слов): " << s1 << endl;
    
    string s2 = s;
    namespace_string2::process(s2);
    cout << "namespace_string2 (удаление пунктуации): " << s2 << endl;
}

void task3() {
    int size = EnterInt("Введите размер массива: ", 1, 100);
    int arr_int[100];
    double arr_double[100];
    
    cout << "Целочисленный массив: ";
    for (int i = 0; i < size; ++i) {
        arr_int[i] = rand() % 201 - 100; 
        cout << arr_int[i] << " ";
    }
    cout << endl;
    int threshold_int = EnterInt("Введите пороговое значение для целых чисел: ");
    int lessCount_int = countLessThan(arr_int, size, threshold_int);
    cout << "Количество элементов < " << threshold_int << ": " << lessCount_int << endl;
    
    cout << "Вещественный массив: ";
    for (int i = 0; i < size; ++i) {
        arr_double[i] = (rand() % 2000 - 1000) / 10.0;
        cout << arr_double[i] << " ";
    }
    cout << endl;
    
    double threshold_double = EnterInt("Введите пороговое значение для вещественных чисел: ");
    int lessCount_double = countLessThan(arr_double, size, threshold_double);
    cout << "Количество элементов < " << threshold_double << ": " << lessCount_double << endl;
}
void task4() {
    int num = EnterInt("Введите целое число: ");
    int prod = productOfDigits(num);
    cout << "Произведение цифр числа " << num << " = " << prod << endl;
}

void task5() {
    int size = EnterInt("Введите размер массива: ", 1, 100);
    int arr[100];

    cout << "Исходный массив: ";
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % 201 - 100;
        cout << arr[i] << " ";
    }
    cout << endl;
    auto makePositive = [](int& x) {
        if (x < 0) x = -x;
    };
    
    transformArray(arr, size, makePositive);
    
    cout << "Преобразованный массив: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}