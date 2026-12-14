//WAP for insertion sort algorithm and show the steps along with the number of steps.

#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

void insertionSort(int arr[], int n, int &steps) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            steps++;
            arr[j + 1] = arr[j];
            j--;
            cout << "Step " << steps << " (shift): ";
            printArray(arr, n);
            cout << endl;
        }
        arr[j + 1] = key;
        steps++;
        cout << "Step " << steps << " (insert " << key << "): ";
        printArray(arr, n);
        cout << endl;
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

    insertionSort(arr, n, steps);

    cout << "Sorted array: ";
    printArray(arr, n);
    cout << endl;
    cout << "Number of steps: " << steps << endl;

    return 0;
}