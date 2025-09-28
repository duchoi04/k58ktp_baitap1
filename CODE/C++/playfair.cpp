#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// Hàm t?o ma tr?n khóa Playfair (5x5)
vector<vector<char>> createMatrix(string key) {
    vector<vector<char>> matrix(5, vector<char>(5));
    string used = "";
    key += "ABCDEFGHIKLMNOPQRSTUVWXYZ"; // b? J
    for (char &c : key) {
        c = toupper(c);
        if (c == 'J') c = 'I';
        if (used.find(c) == string::npos && isalpha(c)) {
            used += c;
        }
    }

    int idx = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matrix[i][j] = used[idx++];
        }
    }
    return matrix;
}

// Tìm v? trí ký t? trong ma tr?n
pair<int, int> findPosition(vector<vector<char>> &matrix, char c) {
    if (c == 'J') c = 'I';
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (matrix[i][j] == c) {
                return {i, j};
            }
        }
    }
    return {-1, -1};
}

// Chu?n b? van b?n d?u vào (chèn X khi c?n)
string prepareText(string text) {
    string result = "";
    for (char &c : text) {
        if (isalpha(c)) {
            result += toupper(c);
        }
    }

    string finalText = "";
    for (int i = 0; i < result.length(); i++) {
        finalText += result[i];
        if (i < result.length() - 1 && result[i] == result[i + 1]) {
            finalText += 'X';
        }
    }
    if (finalText.length() % 2 != 0) {
        finalText += 'X';
    }
    return finalText;
}

// Mã hóa Playfair
string encryptPlayfair(string text, string key) {
    auto matrix = createMatrix(key);
    string prepared = prepareText(text);
    string cipher = "";

    for (int i = 0; i < prepared.length(); i += 2) {
        auto p1 = findPosition(matrix, prepared[i]);
        auto p2 = findPosition(matrix, prepared[i + 1]);

        if (p1.first == p2.first) { // cùng hàng
            cipher += matrix[p1.first][(p1.second + 1) % 5];
            cipher += matrix[p2.first][(p2.second + 1) % 5];
        } else if (p1.second == p2.second) { // cùng c?t
            cipher += matrix[(p1.first + 1) % 5][p1.second];
            cipher += matrix[(p2.first + 1) % 5][p2.second];
        } else { // hình ch? nh?t
            cipher += matrix[p1.first][p2.second];
            cipher += matrix[p2.first][p1.second];
        }
    }
    return cipher;
}

// Gi?i mã Playfair
string decryptPlayfair(string text, string key) {
    auto matrix = createMatrix(key);
    string plain = "";

    for (int i = 0; i < text.length(); i += 2) {
        auto p1 = findPosition(matrix, text[i]);
        auto p2 = findPosition(matrix, text[i + 1]);

        if (p1.first == p2.first) { // cùng hàng
            plain += matrix[p1.first][(p1.second + 4) % 5];
            plain += matrix[p2.first][(p2.second + 4) % 5];
        } else if (p1.second == p2.second) { // cùng c?t
            plain += matrix[(p1.first + 4) % 5][p1.second];
            plain += matrix[(p2.first + 4) % 5][p2.second];
        } else { // hình ch? nh?t
            plain += matrix[p1.first][p2.second];
            plain += matrix[p2.first][p1.second];
        }
    }
    return plain;
}

// Hàm lo?i b? ký t? X th?a
string removeExtraX(string text) {
    string result = "";
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'X') {
            if ((i > 0 && i < text.length() - 1 && text[i - 1] == text[i + 1]) 
                || i == text.length() - 1) {
                continue;
            }
        }
        result += text[i];
    }
    return result;
}

// Main
int main() {
    string text, key;

    cout << "Nhap van ban: ";
    getline(cin, text);
    cout << "Nhap khoa: ";
    getline(cin, key);

    string cipher = encryptPlayfair(text, key);
    cout << "Ma hoa: " << cipher << endl;

    string decrypted = decryptPlayfair(cipher, key);
    decrypted = removeExtraX(decrypted);
    cout << "Giai ma: " << decrypted << endl;

    return 0;
}
