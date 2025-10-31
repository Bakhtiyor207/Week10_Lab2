#include <iostream>
#include <string>

using namespace std;

void countVowelsAndConsonants(const string& s, int& vowels, int& consonants) {
    vowels = 0;
    consonants = 0;
    for (int i = 0; i < s.length(); i++) {
        char ch = tolower(s[i]);
        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }
}

int main() {
    string s;
    getline(cin, s);
    int vowels, consonants;
    countVowelsAndConsonants(s, vowels, consonants);
    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    return 0;
}
