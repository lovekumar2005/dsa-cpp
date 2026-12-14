#include <iostream>
#include <vector>
using namespace std;

// Problem: Find the missing number from 1 to n.
// The array contains n-1 elements, with exactly one number missing.

int main() {
    int n = 5;
    int arr[] = {1, 2, 3, 5};

    // Brute Force Approach
    // TC: O(n^2)
    // SC: O(1)

    /*
    for (int i = 1; i <= n; i++) {
        bool found = false;

        for (int j = 0; j < n - 1; j++) {
            if (arr[j] == i) {
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Missing number is: " << i << endl;
            break;
        }
    }
    */



    // Better Approach using Hashing
    // TC: O(n)
    // SC: O(n)

    /*
    vector<int> hash(n + 1, 0);

    for (int i = 0; i < n - 1; i++) {
        hash[arr[i]] = 1;
    }

    for (int i = 1; i <= n; i++) {
        if (hash[i] == 0) {
            cout << "Missing number is: " << i << endl;
            break;
        }
    }
    */



    // Optimal Approach 1 (using Sum Formula)
    // TC: O(n)
    // SC: O(1)
    
    /*
    long long expectedSum = 1LL * n * (n + 1) / 2;

    long long actualSum = 0;

    for (int i = 0; i < n - 1; i++) {
        actualSum += arr[i];
    }

    long long missing = expectedSum - actualSum;

    cout << "Missing number is: " << missing << endl;
    */



    // Optimal (Approach 2 using XOR)
    // TC: O(n)
    // SC: O(1)
    int xorArray = 0;
    int xorNumbers = 0;

    for (int i = 0; i < n - 1; i++) {
        xorArray ^= arr[i];
        xorNumbers ^= (i + 1);
    }

    xorNumbers ^= n;

    int missing = xorArray ^ xorNumbers;

    cout << "Missing number is: " << missing << endl;

    return 0;
}
