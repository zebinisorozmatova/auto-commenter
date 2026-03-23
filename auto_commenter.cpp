#include <iostream>
using namespace std;

// Auto Commenter Demo
int sum(int a, int b) {
    // Function sum: returns the sum of two integers a and b
    return a + b;
}

int main() {
    int x = 5; // Variable x: stores first integer
    int y = 10; // Variable y: stores second integer

    int result = sum(x, y); // Call sum with x and y
    cout << "Result: " << result << endl;

    return 0;
}