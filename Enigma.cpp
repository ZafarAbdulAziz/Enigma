#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// Caesar Cipher
string caesarEncrypt(string text, int key) {
    for(char &c : text) {
        if(isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            c = (c - base + key) % 26 + base;
        }
    }
    return text;
}

string caesarDecrypt(string text, int key) {
    return caesarEncrypt(text, 26 - key);
}

// Vigenere Cipher
string vigenereEncrypt(string text, string key) {
    string result = text;
    int j = 0;

    for(int i = 0; i < text.length(); i++) {
        if(isalpha(text[i])) {
            char base = isupper(text[i]) ? 'A' : 'a';
            result[i] = (text[i] - base +
                        (toupper(key[j % key.length()]) - 'A')) % 26 + base;
            j++;
        }
    }
    return result;
}

string vigenereDecrypt(string text, string key) {
    string result = text;
    int j = 0;

    for(int i = 0; i < text.length(); i++) {
        if(isalpha(text[i])) {
            char base = isupper(text[i]) ? 'A' : 'a';
            result[i] = (text[i] - base -
                        (toupper(key[j % key.length()]) - 'A') + 26) % 26 + base;
            j++;
        }
    }
    return result;
}

// XOR Cipher
string xorCipher(string text, int key) {
    for(char &c : text)
        c ^= key;
    return text;
}

// Atbash Cipher
string atbashCipher(string text) {
    for(char &c : text) {
        if(isupper(c))
            c = 'Z' - (c - 'A');
        else if(islower(c))
            c = 'z' - (c - 'a');
    }
    return text;
}

// Reverse Cipher
string reverseCipher(string text) {
    reverse(text.begin(), text.end());
    return text;
}

// Rail Fence Encrypt
string railFenceEncrypt(string text, int key) {
    vector<string> rail(key);
    int row = 0;
    bool down = true;

    for(char c : text) {
        rail[row] += c;

        if(row == 0)
            down = true;
        else if(row == key - 1)
            down = false;

        row += down ? 1 : -1;
    }

    string result;
    for(string r : rail)
        result += r;

    return result;
}

// Rail Fence Decrypt
string railFenceDecrypt(string cipher, int key) {
    vector<vector<char>> rail(key,
    vector<char>(cipher.length(), '\n'));

    bool dirDown;
    int row = 0, col = 0;

    for(int i = 0; i < cipher.length(); i++) {
        if(row == 0)
            dirDown = true;
        if(row == key - 1)
            dirDown = false;

        rail[row][col++] = '*';
        row += dirDown ? 1 : -1;
    }

    int index = 0;
    for(int i = 0; i < key; i++)
        for(int j = 0; j < cipher.length(); j++)
            if(rail[i][j] == '*' && index < cipher.length())
                rail[i][j] = cipher[index++];

    string result;
    row = 0;
    col = 0;

    for(int i = 0; i < cipher.length(); i++) {
        if(row == 0)
            dirDown = true;
        if(row == key - 1)
            dirDown = false;

        result += rail[row][col++];
        row += dirDown ? 1 : -1;
    }

    return result;
}

int main() {
    int choice, method;

    while(true) {
        cout << "\n===== ENIGMA =====\n";
        cout << "1. Encryption\n";
        cout << "2. Decryption\n";
        cout << "3. Exit\n";
        cout << "Choice: ";
        cin >> choice;
        cin.ignore();

        if(choice == 3)
            break;

        cout << "\n1. Caesar\n2. Vigenere\n3. Rail Fence\n";
        cout << "4. XOR\n5. Atbash\n6. Reverse\n";
        cout << "Select Method: ";
        cin >> method;
        cin.ignore();

        string text;
        cout << "Enter Text: ";
        getline(cin, text);

        if(choice == 1) {
            switch(method) {
                case 1: {
                    int key;
                    cout << "Key: ";
                    cin >> key;
                    cout << "Encrypted: "
                         << caesarEncrypt(text,key) << endl;
                    break;
                }
                case 2: {
                    string key;
                    cout << "Keyword: ";
                    getline(cin,key);
                    cout << "Encrypted: "
                         << vigenereEncrypt(text,key) << endl;
                    break;
                }
                case 3: {
                    int key;
                    cout << "Rails: ";
                    cin >> key;
                    cout << "Encrypted: "
                         << railFenceEncrypt(text,key) << endl;
                    break;
                }
                case 4: {
                    int key;
                    cout << "Key: ";
                    cin >> key;
                    cout << "Encrypted: "
                         << xorCipher(text,key) << endl;
                    break;
                }
                case 5:
                    cout << "Encrypted: "
                         << atbashCipher(text) << endl;
                    break;
                case 6:
                    cout << "Encrypted: "
                         << reverseCipher(text) << endl;
                    break;
            }
        }
        else if(choice == 2) {
            switch(method) {
                case 1: {
                    int key;
                    cout << "Key: ";
                    cin >> key;
                    cout << "Decrypted: "
                         << caesarDecrypt(text,key) << endl;
                    break;
                }
                case 2: {
                    string key;
                    cout << "Keyword: ";
                    getline(cin,key);
                    cout << "Decrypted: "
                         << vigenereDecrypt(text,key) << endl;
                    break;
                }
                case 3: {
                    int key;
                    cout << "Rails: ";
                    cin >> key;
                    cout << "Decrypted: "
                         << railFenceDecrypt(text,key) << endl;
                    break;
                }
                case 4: {
                    int key;
                    cout << "Key: ";
                    cin >> key;
                    cout << "Decrypted: "
                         << xorCipher(text,key) << endl;
                    break;
                }
                case 5:
                    cout << "Decrypted: "
                         << atbashCipher(text) << endl;
                    break;
                case 6:
                    cout << "Decrypted: "
                         << reverseCipher(text) << endl;
                    break;
            }
        }
    }

    return 0;
}