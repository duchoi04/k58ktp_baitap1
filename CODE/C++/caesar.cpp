#include <iostream>
#include <string>
using namespace std;

string caesarEncrypt(string text, int key) {
    string result = "";
    for (char c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            result += char((c - base + key) % 26 + base);
        } else result += c;
    }
    return result;
}

string caesarDecrypt(string text, int key) {
    return caesarEncrypt(text, 26 - key);
}

int main() {
    string text;
    int key;
    cout << "Nhap van ban: ";
    getline(cin, text);
    cout << "Nhap khoa (so nguyen): ";
    cin >> key;

    string enc = caesarEncrypt(text, key);
    cout << "Ma hoa: " << enc << endl;
    cout << "Giai ma: " << caesarDecrypt(enc, key) << endl;
    return 0;
}
