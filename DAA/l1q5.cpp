//WAP for bubble sort algorithm and show the steps along with the number of steps.

#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

void bubbleSort(int arr[], int n, int &steps) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            steps++;
            bool doSwap = arr[j] > arr[j + 1];
            if (doSwap) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
            cout << "Step " << steps << " (" << (doSwap ? "swapped" : "no swap") << "): ";
            printArray(arr, n);
            cout << endl;
        }
        if (!swapped) {
            break;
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

    bubbleSort(arr, n, steps);

    cout << "Sorted array: ";
    printArray(arr, n);
    cout << endl;
    cout << "Number of steps: " << steps << endl;

    return 0;
}