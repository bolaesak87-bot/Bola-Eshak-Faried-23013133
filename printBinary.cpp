#include <iostream>
using namespace std;

void printBinary(long long n) {
    if (n == 0)
        return;

    printBinary(n / 2);   // Recursive call
    cout << n % 2;        // Print remainder
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long N;
        cin >> N;

        if (N == 0)
            cout << 0;
        else
            printBinary(N);

        cout << endl;
    }

    return 0;
}
