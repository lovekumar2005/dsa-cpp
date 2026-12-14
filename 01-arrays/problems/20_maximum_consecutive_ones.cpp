#include <iostream>
#include <algorithm>
using namespace std;

// Problem: Find the maximum number of consecutive 1s in an array.

int main() {
    int arr[] = {1, 1, 0, 1, 1, 1, 1, 0, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    int count = 0;
    int maxi = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == 1) {
            count++;
            maxi = max(maxi, count);
        }
        else {
            count = 0;
        }
    }

    cout << "Maximum consecutive ones: " << maxi << endl;

    return 0;
}
