#include <iostream>
using namespace std;

void printNumbers(int n) {
    if (n == 0)  // Base Case
        return;

    printNumbers(n - 1);  // Recursive Call
    cout << n << endl;    // Print after recursion
}

int main() {
    int N;
    cin >> N;

    printNumbers(N);

    return 0;
}
