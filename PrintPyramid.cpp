
// PrintPyramid.cpp
#include <iostream>
using namespace std;

void printPyramid(int n, int current = 1) {
    if (current > n)
        return;

    // Print spaces
    for (int i = 0; i < n - current; i++)
        cout << " ";

    // Print stars
    for (int i = 0; i < 2 * current - 1; i++)
        cout << "*";

    cout << endl;

    // Recursive call for next level
    printPyramid(n, current + 1);
}

int main() {
    int N;
    cin >> N;

    printPyramid(N);

    return 0;
}
