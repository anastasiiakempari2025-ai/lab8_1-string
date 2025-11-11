// Lab_08_1.cpp
// Кемпа Анастасія
// Lab_08_1.cpp
// Кемпа Анастасія
// Лабораторна робота №8.1
// Опрацювання символьних рядків
// Варіант 12
// Завдання:
// 1. Підрахувати, скільки разів серед даних символів зустрічається кожний символ,
//    що входить у слово "BASIC".
// 2. Замінити кожне слово "BASIC" словом "Delphi".

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    string word = "BASIC";
    string replacement = "Delphi";

    // --- 1. Підрахунок кількості входжень символів із "BASIC" ---
    int counts[256] = { 0 }; // масив для зберігання кількостей символів

    for (char ch : str) {
        for (char c : word) {
            if (toupper(ch) == c) // порівнюємо без урахування регістру
                counts[c]++;
        }
    }

    cout << "\nNumber of occurrences of characters from 'BASIC':\n";
    for (char c : word) {
        cout << c << " : " << counts[c] << endl;
    }

    // --- 2. Заміна кожного входження "BASIC" на "Delphi" ---
    size_t pos = 0;
    while ((pos = str.find(word, pos)) != string::npos) {
        str.replace(pos, word.length(), replacement);
        pos += replacement.length();
    }

    cout << "\nString after replacement: " << str << endl;

    return 0;
}
