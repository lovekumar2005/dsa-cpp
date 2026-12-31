// Problem: Sort an array containing only 0s, 1s, and 2s.

// Approach 1: Brute Force (Merge Sort)
// Explanation:
// 1. Divide the array into smaller parts.
// 2. Sort each part.
// 3. Merge the sorted parts.
// TC: O(n log n) and SC: O(n)
//Note: You see code at 03-sorting/merge_sort.cpp

// Approach 2: Better Approach (Counting)
// Explanation:
// 1. Count the occurrences of 0, 1, and 2.
// 2. Fill the array with the counted number of 0s.
// 3. Then fill it with the counted number of 1s.
// 4. Finally, fill the remaining positions with 2s.
// TC: O(n) and SC: O(1)

// Approach 3: Optimal Approach (Dutch National Flag Algorithm)
// Explanation:
// 1. Use three pointers: low, mid, and high.
// 2. Elements before low are 0.
// 3. Elements between low and mid are 1.
// 4. Elements after high are 2.
// 5. If arr[mid] == 0, swap it with arr[low],
//    then increase both low and mid.
// 6. If arr[mid] == 1, simply increase mid.
// 7. If arr[mid] == 2, swap it with arr[high]
//    and decrease high. Do not increase mid because
//    the swapped element still needs to be checked.
// TC: O(n) and SC: O(1)


#include <iostream>
#include <algorithm>
using namespace std;



int main() {
    int arr[] = {1, 2, 0, 0, 1, 0, 1, 0, 2, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Approach 2: Better Approach (Counting)

    // int count0 = 0, count1 = 0, count2 = 0;

    // for (int i = 0; i < size; i++) {
    //     if (arr[i] == 0) count0++;
    //     else if (arr[i] == 1) count1++;
    //     else if (arr[i] == 2) count2++;
    // }

    // int index = 0;
    // for (int i = 0; i < count0; i++) arr[index++] = 0;
    // for (int i = 0; i < count1; i++) arr[index++] = 1;
    // for (int i = 0; i < count2; i++) arr[index++] = 2;


    // Approach 3: Optimal Approach (Dutch National Flag Algorithm)
    int low = 0;
    int mid = 0;
    int high = size - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else {
            swap(arr[mid], arr[high]);
            high--;
        }
    }

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
