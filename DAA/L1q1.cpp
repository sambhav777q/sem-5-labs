//WAP to find gcd of two numbers using recursive algorithm and also find the step.

#include <iostream>
using namespace std;

int gcd(int a, int b, int &steps) {
    steps++;
    if (b == 0) {
        cout << "Step " << steps << ": gcd(" << a << ", " << b << ") = " << a << endl;
        return a;
    }
    cout << "Step " << steps << ": gcd(" << a << ", " << b << ") -> " << a << " % " << b << " = " << a % b << endl;
    return gcd(b, a % b, steps);
}

int main() {
    int a, b, steps = 0;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    int result = gcd(a < 0 ? -a : a, b < 0 ? -b : b, steps);
    cout << "GCD of " << a << " and " << b << " is: " << result << endl;
    cout << "Number of steps: " << steps << endl;

    return 0;
}
