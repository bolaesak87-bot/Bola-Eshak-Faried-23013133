
// PrintInvertedPyramid.cpp
#include <iostream>
using namespace std;

void printSpaces(int count) {
    if (count <= 0)
        return;
    cout << " ";
    printSpaces(count - 1);
}

void printStars(int count) {
    if (count <= 0)
        return;
    cout << "*";
    printStars(count - 1);
}

void printInvertedPyramid(int n, int current = 1) {
    if (current > n)
        return;

    printSpaces(current - 1);
    printStars(2 * (n - current + 1) - 1);

    if (current != n)
        cout << endl;

    printInvertedPyramid(n, current + 1);
}

int main() {
    int N;
    cin >> N;

    printInvertedPyramid(N);

    return 0;
}
