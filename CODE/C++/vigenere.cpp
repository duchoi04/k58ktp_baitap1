#include <iostream>
#include <string>
using namespace std;

string vigenereEncrypt(string text, string key) {
    string result = "";
    for (int i = 0, j = 0; i < text.size(); i++) {
        char c = text[i];
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            char k = toupper(key[j % key.size()]) - 'A';
            result += char((c - base + k) % 26 + base);
            j++;
        } else result += c;
    }
    return result;
}

string vigenereDecrypt(string text, string key) {
    string result = "";
    for (int i = 0, j = 0; i < text.size(); i++) {
        char c = text[i];
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            char k = toupper(key[j % key.size()]) - 'A';
            result += char((c - base - k + 26) % 26 + base);
            j++;
        } else result += c;
    }
    return result;
}

int main() {
    string text, key;
    cout << "Nhap van ban: ";
    getline(cin, text);
    cout << "Nhap khoa (chuoi): ";
    cin >> key;

    string enc = vigenereEncrypt(text, key);
    cout << "Ma hoa: " << enc << endl;
    cout << "Giai ma: " << vigenereDecrypt(enc, key) << endl;
    return 0;
}
