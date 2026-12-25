#include <iostream>
#include <string>
#include <vector>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "ЗАДАНИЕ 1\n";
    int n;
    cin >> n;
    vector<string> names(n);
    vector<int> grades(n);
    for (int i = 0; i < n; i++) {
        cin >> names[i] >> grades[i];
    }
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (grades[j] > grades[i] || (grades[j] == grades[i] && names[j] < names[i])) {
                int g = grades[i];
                grades[i] = grades[j];
                grades[j] = g;

                string nm = names[i];
                names[i] = names[j];
                names[j] = nm;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << names[i] << " " << grades[i] << "\n";
    }

    cout << "\nЗАДАНИЕ 2\n";
    string s;
    cin >> s;
    for (int shift = 0; shift < 26; shift++) {
        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            if (c >= 'a' && c <= 'z') {
                cout << char('a' + (c - 'a' + shift) % 26);
            }
            else if (c >= 'A' && c <= 'Z') {
                cout << char('A' + (c - 'A' + shift) % 26);
            }
            else {
                cout << c;
            }
        }
        cout << "\n";
    }
}
