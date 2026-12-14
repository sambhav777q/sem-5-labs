//WAP for sequential search algorithm and show the steps along with the number of steps.

#include <iostream>
using namespace std;

int sequentialSearch(int arr[], int n, int key, int &steps) {
    for (int i = 0; i < n; i++) {
        steps++;
        cout << "Step " << steps << ": comparing " << arr[i] << " with " << key << endl;
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n, key, steps = 0;
    int arr[100];
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    int index = sequentialSearch(arr, n, key, steps);
    if (index != -1) {
        cout << "Found at index " << index << endl;
    } else {
        cout << "Not found" << endl;
    }
    cout << "Number of steps: " << steps << endl;

    return 0;
}