#include <iostream>
#include <string>
using namespace std;

int countAuthenticCharacters(string s) {
    int count[26] = {0};
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            count[s[i] - 'A']++;
        }
    }
    int uniqueCount = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            uniqueCount++;
        }
    }
    return uniqueCount;
}

int main() {
    string s;
    cin >> s;
    cout << countAuthenticCharacters(s) << endl;
    return 0;
}
