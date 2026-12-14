//WAP to find fibonacci of two numbers using recursive algorithm and also find the step.
#include <iostream>
using namespace std;

long long fib(int n, int &steps) {
    steps++;
    if (n <= 1) {
        cout << "Step " << steps << ": fib(" << n << ") = " << n << endl;
        return n;
    }
    cout << "Step " << steps << ": fib(" << n << ") = fib(" << n - 1 << ") + fib(" << n - 2 << ")" << endl;
    return fib(n - 1, steps) + fib(n - 2, steps);
}

void showFib(int n) {
    if (n < 0) {
        cout << "Invalid for negative number: " << n << endl;
        return;
    }
    int steps = 0;
    long long result = fib(n, steps);
    cout << "Fibonacci of " << n << " is: " << result << endl;
    cout << "Number of steps: " << steps << endl;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    showFib(a);
    cout << endl;
    showFib(b);

    return 0;
}
