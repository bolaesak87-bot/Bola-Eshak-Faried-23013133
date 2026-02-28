#include <iostream>
using namespace std;

void printReverse(int n) {
    if (n == 0)  // Base Case
        return;

    cout << n << " ";
    printReverse(n - 1);  // Recursive Call
}

int main() {
    int N;
    cin >> N;

    printReverse(N);

    return 0;
}
