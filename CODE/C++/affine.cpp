#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// Hàm tính nghịch đảo modulo (mod inverse)
int modInverse(int a, int m) {
    a = a % m;
    for (int x = 1; x < m; x++) {
        if ((a * x) % m == 1) return x;
    }
    return -1;
}

// Hàm mã hóa Affine
string affineEncrypt(const string& text, int a, int b) {
    string result = "";
    for (char c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            result += char(((a * (c - base) + b) % 26) + base);
        } else {
            result += c;
        }
    }
    return result;
}

// Hàm giải mã Affine
string affineDecrypt(const string& text, int a, int b) {
    string result = "";
    int a_inv = modInverse(a, 26);  // tính nghịch đảo của a
    if (a_inv == -1) {
        return "Khong ton tai nghich dao cua khoa a!";
    }
    for (char c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            result += char((a_inv * ((c - base - b + 26)) % 26) + base);
        } else {
            result += c;
        }
    }
    return result;
}

// Hàm main
int main() {
    string text;
    int a, b;

    cout << "Nhap chuoi: ";
    cin >> text;
    cout << "Nhap khoa a: ";
    cin >> a;
    cout << "Nhap khoa b: ";
    cin >> b;

    string encrypted = affineEncrypt(text, a, b);
    cout << "Ma hoa: " << encrypted << endl;

    string decrypted = affineDecrypt(encrypted, a, b);
    cout << "Giai ma: " << decrypted << endl;

    return 0;
}
