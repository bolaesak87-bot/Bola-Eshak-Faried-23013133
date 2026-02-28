
// PrintEvenReverse.cpp
#include <iostream>
using namespace std;

// Function to print elements at even indices in reverse order
void printEvenReverse(long long arr[], int n, int index)
{
    if (index >= n)
        return;

    printEvenReverse(arr, n, index + 2);
    cout << arr[index] << " ";
}

int main()
{
    int N;
    cin >> N;

    long long A[1005];

    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }

    printEvenReverse(A, N, 0);

    return 0;
}
