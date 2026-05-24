// Назаревский М.В
#ifndef MAIN_FUNCTIONS_H
#define MAIN_FUNCTIONS_H

#include <iostream>
#include <string>
#include <cstring>
#include <cctype>
#include <cstdlib>

using namespace std;

// ЗАДАНИЕ 1 

// Перестановка слов в строке в обратном порядке 
void process(string &str) {
    if (str.empty()) return;
    string words[100]; 
    int wordCount = 0;
    string temp;
    
    for (char ch : str) {
        if (ch == ' ') {
            if (!temp.empty()) {
                words[wordCount++] = temp;
                temp.clear();
            }
        } else {
            temp += ch;
        }
    }
    if (!temp.empty()) {
        words[wordCount++] = temp;
    }
    
    str.clear();
    for (int i = wordCount - 1; i >= 0; --i) {
        str += words[i];
        if (i > 0) str += ' ';
    }
}

// Удаление знаков препинания 
void process(char *str) {
    if (!str) return;
    char *read = str;
    char *write = str;
    
    while (*read) {
        if (!ispunct(static_cast<unsigned char>(*read))) {
            *write++ = *read;
        }
        ++read;
    }
    *write = '\0';
}

// ЗАДАНИЕ 2 

namespace namespace_string1 {
    // Перестановка слов в обратном порядке 
    void process(string &str) {
        if (str.empty()) return;
        string words[100];
        int wordCount = 0;
        string temp;
        
        for (char ch : str) {
            if (ch == ' ') {
                if (!temp.empty()) {
                    words[wordCount++] = temp;
                    temp.clear();
                }
            } else {
                temp += ch;
            }
        }
        if (!temp.empty()) {
            words[wordCount++] = temp;
        }
        
        str.clear();
        for (int i = wordCount - 1; i >= 0; --i) {
            str += words[i];
            if (i > 0) str += ' ';
        }
    }
}

namespace namespace_string2 {
    // Удаление знаков препинания 
    void process(string &str) {
        string result;
        for (char ch : str) {
            if (!ispunct(static_cast<unsigned char>(ch))) {
                result += ch;
            }
        }
        str = result;
    }
}

// ЗАДАНИЕ 3 
template <typename T>
int countLessThan(const T* arr, size_t length, T value) {
    int count = 0;
    for (size_t i = 0; i < length; ++i) {
        if (arr[i] < value) {
            ++count;
        }
    }
    return count;
}

// ЗАДАНИЕ 4 
int productOfDigits(int n) {
    n = abs(n); // работаем с модулем
    if (n == 0) return 0;
    if (n < 10) return n;
    return (n % 10) * productOfDigits(n / 10);
}

// ЗАДАНИЕ 5 
template <typename T, typename Func>
void transformArray(T* arr, size_t length, Func lambda) {
    for (size_t i = 0; i < length; ++i) {
        lambda(arr[i]);
    }
}

#endif 