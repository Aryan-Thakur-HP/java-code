#include <bits/stdc++.h>
using namespace std;

int main()
{
    string all_letrs = "abcdefghijklmnopqrstuvwxyzABCDEFGHI"
                       "JKLMNOPQRSTUVWXYZ";

    // Create a dictionary to store the substitution for the
    // given alphabet in the plain text based on the key
    map<char, char> dict1;
    int key = 4;
    for (int i = 0; i < all_letrs.length(); i++) {
        dict1[all_letrs[i]]
            = all_letrs[(i + key) % all_letrs.length()];
    }

    string plain_txt = "I am studying Data Encryption";
    string cipher_txt;

    // Loop to generate ciphertext
    for (char& c : plain_txt) {
        if (dict1.find(c) != dict1.end()) {  
            cipher_txt += dict1[c];
        }
        else {
            cipher_txt += c;
        }
    }

    cout << "Cipher Text is: " << cipher_txt << endl;

    // Create a map to store the substitution for the given
    // alphabet in the cipher text based on the key
    map<char, char> dict2;
    for (int i = 0; i < all_letrs.length(); i++) {
        dict2[all_letrs[i]]
            = all_letrs[(i - key) % all_letrs.length()];
    }

    string decrypt_txt;

    // Loop to recover plain text
    for (char& c : cipher_txt) {
        if (dict2.find(c) != dict2.end()) {
            decrypt_txt += dict2[c];
        }
        else {
            decrypt_txt += c;
        }
    }

    cout << "Recovered plain text : " << decrypt_txt
         << endl;

    return 0;
}