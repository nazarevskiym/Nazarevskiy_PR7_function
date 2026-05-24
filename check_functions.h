// Назаревский М.В
#ifndef CHECK_FUNCTIONS_H
#define CHECK_FUNCTIONS_H

#include <iostream>
#include <string>
#include <limits>
#include <cctype>

using namespace std;

bool UserInputInt(const string& input, int minValue, int maxValue) {
    if (input.empty()) return false;
    try {
        size_t pos;
        int result = stoi(input, &pos);
        return (pos == input.length() && result >= minValue && result <= maxValue);
    } catch (...) {
        return false;
    }
}

int EnterInt(const string& label, 
             int minValue = numeric_limits<int>::min(), 
             int maxValue = numeric_limits<int>::max()) {
    string raw_input;
    cout << endl << label;
    getline(cin, raw_input);
    while (!UserInputInt(raw_input, minValue, maxValue)) {
        cout << "Ошибка! Повторите ввод: " << label;
        getline(cin, raw_input);
    }
    return stoi(raw_input);
}

bool UserInputStr(const string& input) {
    return !input.empty();
}

string EnterString(const string& label) {
    string raw_input;
    cout << endl << label;
    getline(cin, raw_input);
    while (!UserInputStr(raw_input)) {
        cout << "Строка не может быть пустой! Повторите ввод: " << label;
        getline(cin, raw_input);
    }
    return raw_input;
}

#endif 