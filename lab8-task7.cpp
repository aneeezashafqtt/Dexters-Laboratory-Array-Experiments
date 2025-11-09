/*
#include <iostream>
using namespace std;

int countAboveAverage(float arr[], int size, float average) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > average) {
            count++;
        }
    }
    return count;
}

int main() {
    float arr[10], sum = 0, average;

    cout << "Enter 10 floating point numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    average = sum / 10;
    int count = countAboveAverage(arr, 10, average);

    cout << "Average: " << average << endl;
    cout << "Numbers above average: " << count << endl;

    return 0;
}
*/
