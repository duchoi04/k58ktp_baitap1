#include <bits/stdc++.h>
using namespace std;

// Hàm mã hóa hoán v?
string encrypt(string text, vector<int> key) {
    int n = key.size();
    string result = "";
    int m = text.size();

    // Thêm X cho d? kh?i
    while (m % n != 0) {
        text += 'X';
        m++;
    }

    for (int i = 0; i < m; i += n) {
        for (int j = 0; j < n; j++) {
            result += text[i + key[j] - 1];
        }
    }
    return result;
}

// Hàm gi?i mã hoán v?
string decrypt(string text, vector<int> key) {
    int n = key.size();
    string result = "";
    int m = text.size();

    for (int i = 0; i < m; i += n) {
        string block(n, ' ');
        for (int j = 0; j < n; j++) {
            block[key[j] - 1] = text[i + j];
        }
        result += block;
    }
    return result;
}

int main() {
    string text;
    int n;

    cout << "Nhap van ban: ";
    cin >> text;
    cout << "Nhap do dai khoa: ";
    cin >> n;

    vector<int> key(n);
    cout << "Nhap day khoa (vd: 3 1 4 2): ";
    for (int i = 0; i < n; i++) cin >> key[i];

    string encrypted = encrypt(text, key);
    cout << "Ma hoa: " << encrypted << endl;

    string decrypted = decrypt(encrypted, key);

    // ?? Xóa ký t? 'X' thêm vào lúc padding
    while (!decrypted.empty() && decrypted.back() == 'X') {
        decrypted.pop_back();
    }

    cout << "Giai ma: " << decrypted << endl;

    return 0;
}
