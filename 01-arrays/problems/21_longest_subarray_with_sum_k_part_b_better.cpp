// Approach 2: Better Approach (Prefix Sum + Hashing)
//
// Problem: Find the length of the longest subarray whose sum is equal to k.
//
// Explanation:
// 1. Traverse the array and calculate the prefix sum.
// 2. Check if the current prefix sum is equal to k.
//    If yes, update the maximum subarray length.
// 3. Calculate remaining = prefixSum - k.
// 4. Check if this remaining sum exists in the map.
//    If yes, we found a subarray with sum k.
// 5. Calculate its length and update maxLength.
// 6. Store the prefix sum and its index in the map.
//    Store only the first occurrence to get the longest subarray.
//
// TC: O(n log n) using map
// TC: O(n) average case using unordered_map
// TC: O(n^2) worst case using unordered_map due to hash collisions
// SC: O(n)

#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, -1, 5, -2, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    int k = 3;

    unordered_map<long long, int> prefixSumMap;

    long long prefixSum = 0;
    int maxLength = 0;

    for (int i = 0; i < size; i++) {
        prefixSum += arr[i];

        // Check if the subarray from index 0 to i has sum k
        if (prefixSum == k) {
            maxLength = max(maxLength, i + 1);
        }

        // Find the required prefix sum
        long long remaining = prefixSum - k;

        if (prefixSumMap.find(remaining) != prefixSumMap.end()) {
            int length = i - prefixSumMap[remaining];
            maxLength = max(maxLength, length);
        }

        // Store prefix sum only if it is not already present.
        // This helps us find the longest subarray.
        if (prefixSumMap.find(prefixSum) == prefixSumMap.end()) {
            prefixSumMap[prefixSum] = i;
        }
    }

    cout << "Longest subarray length: " << maxLength << endl;

    return 0;
}
