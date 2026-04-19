#include <bits/stdc++.h>
using namespace std;

const int ARRAY_SIZE = 5;  // Use a constant for flexibility

void doSomething(int arr[]) {
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;  // Add newline for better output formatting
}


int main() {
    int arr[ARRAY_SIZE];
    // Read inputs
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cin >> arr[i];
    }
    // Print after all inputs are read
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;  // Newline
    doSomething(arr);
    return 0;
}