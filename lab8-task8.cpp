#include <iostream>
using namespace std;

void charFrequency(char input[]) {
    int freq[256] = { 0 }; 

   
    for (int i = 0; input[i] != '\0'; i++) {
        freq[(int)input[i]]++;
    }

    cout << "Character frequencies:" << endl;
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0 && i != ' ') { 
            cout << "'" << (char)i << "' appears " << freq[i] << " times" << endl;
        }
    }
}

int main() {
    char input[50];

    cout << "Enter a string: ";
    cin.getline(input, 50);

    charFrequency(input);

    return 0;
}