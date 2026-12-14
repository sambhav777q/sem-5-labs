//WAP to find factorial of two numbers using recursive algorithm and also find the step.

#include <iostream>
using namespace std;

long long fact(int n, int &steps) {
    steps++;
    if (n <= 1) {
        cout << "Step " << steps << ": fact(" << n << ") = 1" << endl;
        return 1;
    }
    cout << "Step " << steps << ": fact(" << n << ") = " << n << " * fact(" << n - 1 << ")" << endl;
    return n * fact(n - 1, steps);
}

void showFact(int n) {
    if (n < 0) {
        cout << "Invalid for negative number: " << n << endl;
        return;
    }
    int steps = 0;
    long long result = fact(n, steps);
    cout << "Factorial of " << n << " is: " << result << endl;
    cout << "Number of steps: " << steps << endl;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    showFact(a);
    cout << endl;
    showFact(b);

    return 0;
}

