// Problem: Check whether two elements in an array have a sum equal to the given target.

// Approach 1: Brute Force
// Explanation:
// 1. Use two nested loops to check every possible pair.
// 2. Add the two elements.
// 3. If their sum equals target, print their indices.
// TC: O(n^2)
// SC: O(1)

// Approach 2: Better Approach (Using map)
// Explanation:
// 1. Traverse the array and calculate the difference:
//    remaining = target - arr[i].
// 2. Check if this remaining value already exists in the map.
// 3. If it exists, we have found a pair.
// 4. Otherwise, store the current element and its index.
// TC: O(n log n) using map
// SC: O(n)

// Approach 3: Optimal Approach (Two Pointers)
// Explanation:
// 1. First, sort the array in ascending order.
// 2. Initialize two pointers: left at the beginning
//    and right at the end of the array.
// 3. Calculate the sum of the elements at both pointers.
// 4. If sum equals target, we found the pair.
// 5. If sum is smaller than target, move left forward.
// 6. If sum is greater than target, move right backward.
//
// Note: Sorting changes the original indices.
// This approach is suitable when we only need Yes/No.
//
// TC: O(n log n)
// SC: O(1) auxiliary space (ignoring sorting space)

#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {2, 6, 5, 8, 11};
    int size = arr.size();
    int target = 14;

    // Approach 1: Brute Force

    // for (int i = 0; i < size; i++) {
    //     for (int j = i + 1; j < size; j++) {
    //         if (arr[i] + arr[j] == target) {
    //             cout << "[" << i << ", " << j << "]" << endl;
    //         }
    //     }
    // }


    // Approach 2: Better Approach (Using map)

    // map<int, int> hashMap;
    //
    // for (int i = 0; i < size; i++) {
    //     int remaining = target - arr[i];
    //
    //     if (hashMap.find(remaining) != hashMap.end()) {
    //         cout << "[" << i << ", " << hashMap[remaining] << "]" << endl;
    //         return 0;
    //     }
    //
    //     hashMap[arr[i]] = i;
    // }


    // Approach 3: Optimal Approach (Two Pointers)

    int left = 0;
    int right = size - 1;

    sort(arr.begin(), arr.end());

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            cout << "Yes" << endl;
            return 0;
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << "No" << endl;

    return 0;
}