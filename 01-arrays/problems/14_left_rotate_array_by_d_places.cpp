/*
    Problem: Left Rotate an Array by D Places
    Given an array, rotate it to the left by D positions.

    Example:
    Input:  {1, 2, 3, 4, 5, 6, 7}
    D = 3

    Output: {4, 5, 6, 7, 1, 2, 3}

    Approach 1: Brute Force (To test this approach un-comment lines from 52-64 and comment lines from 70-72)
    - Store the first D elements in a temporary array.
    - Shift remaining elements to the left.
    - Place stored elements at the end.

    Time Complexity: O(n)
    Space Complexity: O(d)

    Approach 2: Optimal (Reversal Algorithm) (To test this approach comment lines from 52-64 and un-comment lines from 70-72)
    1. Reverse the first D elements.
    2. Reverse the remaining elements.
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

    // Handle negative rotations too
    d = ((d % size) + size) % size;

    cout << "Array before rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    //Brute force method (from line 52 - 64)
    //TC: O(n) + O(n - d) + O(d) = O(n + d) = O(n)
    //SC: O(d) = O(n)
    // int temp[d];
    // for (int i = 0; i < d; i++){
    //     temp[i] = arr[i];
    // }

    // for (int i = d; i < size; i++){
    //     arr[i - d] = arr[i];
    // }

    // for (int i = size - d; i < size; i++){
    //     arr[i] = temp[i - (size - d)];
    // }



    // Optimal Approach (from 70 - 72)
    //TC: 2(n)
    //SC: O(1)
    reverse(arr, arr + d);
    reverse(arr + d, arr + size);
    reverse(arr, arr + size);

    cout << "Array after rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
