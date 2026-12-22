// Approach 3: Optimal Approach (Sliding Window)
//
// Explanation:
// 1. Use two pointers: left and right to create a window.
// 2. Expand the window by moving right and adding elements to sum.
// 3. If sum becomes greater than k, shrink the window
//    by moving left and subtracting elements.
// 4. If sum becomes equal to k, calculate the window length.
// 5. Update maxLength if the current window is longer.
//
// Note: This approach works only with non-negative numbers
// (positive numbers and zeros), not negative numbers.
//
// TC: O(n)
// SC: O(1)

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 1, 1, 1, 1, 3, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    int k = 6;

    int sum = 0;
    int maxLength = 0;
    int left = 0;

    for (int right = 0; right < size; right++) {
        sum += arr[right];

        while (sum > k && left <= right) {
            sum -= arr[left];
            left++;
        }

        if (sum == k) {
            maxLength = max(maxLength, right - left + 1);
        }
    }

    cout << "Longest subarray length: " << maxLength << endl;

    return 0;
}
