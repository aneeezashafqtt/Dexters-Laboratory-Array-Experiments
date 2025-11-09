/*
#include <iostream>
using namespace std;

void countFrequencies(int arr[], int size, int freq[], int& uniqueCount) {
    uniqueCount = 0;
    bool visited[10] = { false };

    for (int i = 0; i < size; i++) {
        if (visited[i]) continue;

        int count = 1;

        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = true;
            }
        }

        freq[uniqueCount] = count;
        uniqueCount++;

        cout << arr[i] << " appears " << count << " times" << endl;
    }
}

int main() {
    int arr[10], freq[10];
    int uniqueCount;

    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    cout << "\nFrequency Analysis:\n";
    countFrequencies(arr, 10, freq, uniqueCount);

    cout << "\nTotal unique numbers: " << uniqueCount << endl;

    cout << "Frequency array contents: ";
    for (int i = 0; i < uniqueCount; i++) {
        cout << freq[i] << " ";
    }
    cout << endl;

    return 0;
}
*/
