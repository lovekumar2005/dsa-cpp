/*
    Problem: Right Rotate an Array by D Places

    Example:
    Input:  {1, 2, 3, 4, 5, 6, 7}
    D = 3

    Output: {5, 6, 7, 1, 2, 3, 4}

    Approach 1: Brute Force (To test this approach un-comment lines from 51-62 and comment lines from 68-70)
    1. Store the last D elements in a temporary array.
    2. Shift the remaining elements to the right.
    3. Copy the stored elements to the beginning.

    Time Complexity: O(n)
    Space Complexity: O(d)

    Approach 2: Optimal (Reversal Algorithm) (To test this approach comment lines from 51-62 and un-comment lines from 68-70)
    1. Reverse the first n-D elements.
    2. Reverse the last D elements.
    3. Reverse the entire array.

    Time Complexity: O(n)
    Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);

    int d;
    cout << "Enter number of positions to rotate: ";
    cin >> d;

    // Handle large and negative rotation values
    d = ((d % size) + size) % size;

    cout << "Array before rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    // Brute Force Approach (From line 51-62)
    //TC: O(n - d) + O(d) + O(n - d) = O(2n - d) = O(n)
    //SC: O(d) = O(n)
    // int temp[d];
    // for (int i = 0; i < (size - d); i++){
    //     temp[i] = arr[i];
    // }

    // for (int i = 0; i < d; i++){
    //     arr[i] = arr[(size - d) + i];
    // }

    // for (int i = d; i < size; i++){
    //     arr[i] = temp[i - d];
    // }
    

    // Optimal Approach: Reversal Algorithm (From line 68-70)
    //TC: O(n - d) + O(d) + O(n) = O(2n) = O(n)
    //SC: O(1)
    reverse(arr, arr + (size - d));
    reverse(arr + (size - d), arr + size);
    reverse(arr, arr + size);

    cout << "Array after rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
