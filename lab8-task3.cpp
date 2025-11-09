/*#include <iostream>
using namespace std;

int findSecondLargest(int arr[], int size) {
    int largest = arr[0], secondLargest = -1;

    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    for (int i = 0; i < size; i++) {
        if (arr[i] != largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
        }
    }

    return secondLargest;
}

int main() {
    int arr[10];

    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    int result = findSecondLargest(arr, 10);

    if (result == -1) {
        cout << "No second largest element found!" << endl;
    }
    else {
        cout << "Second largest element: " << result << endl;
    }

    return 0;
} */