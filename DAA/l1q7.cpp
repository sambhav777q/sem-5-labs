//WAP for selection sort algorithm and show the steps along with the number of steps.

#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

void selectionSort(int arr[], int n, int &steps) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            steps++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
            cout << "Step " << steps << " (min=" << arr[minIdx] << "): ";
            printArray(arr, n);
            cout << endl;
        }
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
            steps++;
            cout << "Step " << steps << " (swap): ";
            printArray(arr, n);
            cout << endl;
        }
    }
}

int main() {
    int n, steps = 0;
    int arr[100];
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    selectionSort(arr, n, steps);

    cout << "Sorted array: ";
    printArray(arr, n);
    cout << endl;
    cout << "Number of steps: " << steps << endl;

    return 0;
}