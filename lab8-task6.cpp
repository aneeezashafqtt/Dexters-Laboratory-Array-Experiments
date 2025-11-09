/*
#include <iostream>
using namespace std;

void removeVowels(char input[], char output[]) {
    int j = 0;

    for (int i = 0; input[i] != '\0'; i++) {
        char c = tolower(input[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
            output[j++] = input[i];
        }
    }
    output[j] = '\0';
}

int main() {
    char input[50], output[50];

    cout << "Enter a sentence: ";
    cin.getline(input, 50);

    removeVowels(input, output);

    cout << "After removing vowels: " << output << endl;

    return 0;
}
*/
