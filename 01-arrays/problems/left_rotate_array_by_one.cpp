/*
    Problem: Left Rotate an Array by One Place
    Given an array, rotate it to the left by one position.

    Example:
    Input:  {1, 2, 3, 4, 5}
    Output: {2, 3, 4, 5, 1}

    Approach:
    1. Store the first element in a temporary variable.
    2. Shift all remaining elements one position left.
    3. Place the first element at the last position.

    Time Complexity: O(n)
    Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    int temp = arr[0];
    for (int i = 1; i < size; i++){
        arr[i - 1] = arr[i];
    }
    arr[size - 1] = temp;

    cout << "Array after rotating: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
