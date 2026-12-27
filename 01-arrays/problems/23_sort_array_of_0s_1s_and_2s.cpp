    // Problem: Sort an array containing only 0s, 1s, and 2s.

    // Approach 1: Brute Force (Merge Sort)
    //
    // Explanation:
    // 1. Divide the array into smaller parts.
    // 2. Sort each part.
    // 3. Merge the sorted parts to get the final sorted array.
    //
    // TC: O(n log n)
    // SC: O(n)


    // Approach 2: Better Approach (Counting)
    //
    // Explanation:
    // 1. Count the occurrences of 0, 1, and 2.
    // 2. Fill the array with the counted number of 0s.
    // 3. Then fill it with the counted number of 1s.
    // 4. Finally, fill the remaining positions with 2s.
    //
    // TC: O(n) + O(n) = O(n)
    // SC: O(1)

#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 0, 0, 1, 0, 1, 0, 2, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Approach 2: Better Approach (Counting)
    int count0 = 0;
    int count1 = 0;
    int count2 = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == 0) count0++;
        else if (arr[i] == 1) count1++;
        else if (arr[i] == 2) count2++;
    }

    int index = 0;

    for (int i = 0; i < count0; i++) {
        arr[index++] = 0;
    }

    for (int i = 0; i < count1; i++) {
        arr[index++] = 1;
    }

    for (int i = 0; i < count2; i++) {
        arr[index++] = 2;
    }


    // Approach 3: Optimal Approach (Dutch National Flag Algorithm)
    //
    // Explanation:
    // Coming Soon
    //
    // TC: O(n)
    // SC: O(1)


    // Print sorted array
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
