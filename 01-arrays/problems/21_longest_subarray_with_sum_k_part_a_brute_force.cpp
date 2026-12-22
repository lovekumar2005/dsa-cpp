#include <iostream>
#include <algorithm>
using namespace std;

// Problem: Find the length of the longest subarray whose sum is equal to k.

int main() {
    int arr[] = {1, -1, 5, -2, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    int k = 3;

    // Approach 1: Brute Force
    // TC: O(n^2)
    // SC: O(1)
    int maxLength = 0;
    for (int i = 0; i < size; i++) {
        int sum = 0;

        for (int j = i; j < size; j++) {
            sum += arr[j];

            // if(sum > k){ //This condition is valid only for positive numbers, if we have negative numbers then this condition will not work.
            //     break;
            // }

            if (sum == k) {
                maxLength = max(maxLength, j - i + 1);
            }
        }
    }

    cout << "Longest subarray length: " << maxLength << endl;


    // Approach 2: Better Approach
    // Attached in the next file: 21_longest_subarray_with_sum_k_part_b_better.cpp


    // Approach 3: Optimal Approach
    // Attached in the next file: 21_longest_subarray_with_sum_k_part_c_optimal.cpp
    

    return 0;
}
