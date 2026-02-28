#include <iostream>
using namespace std;

void printRecursion(int n) {
    if (n == 0)  // Base Case
        return;
        
    cout << "I love Recursion" << endl;
    printRecursion(n - 1);  // Recursive Call
}

int main() {
    int N;
    cin >> N;
    
    printRecursion(N);
    
    return 0;
}
