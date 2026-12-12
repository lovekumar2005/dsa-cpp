/*
    Problem: Move Zeroes to the End
    Leetcode: https://leetcode.com/problems/move-zeroes/

    Given an array, move all zeroes to the end
    while maintaining the relative order of non-zero elements.

    Example:
    Input:  {1, 0, 1, 0, 5, 6, 0}
    Output: {1, 1, 5, 6, 0, 0, 0}

    Approach 1: Brute Force
    - Store all non-zero elements in a temporary vector.
    - Copy them back into the original array.
    - Fill remaining positions with zeroes.

    Time Complexity: O(n)
    Space Complexity: O(n)

    Approach 2: Optimal (Two Pointers)
    - Find the first zero using pointer j.
    - Traverse the remaining array using pointer i.
    - Whenever a non-zero element is found, swap it with arr[j].
    - Increment j.

    Time Complexity: O(n)
    Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {1, 0, 1, 0, 5, 6, 0};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Brute Force Approach
    // vector<int> temp;
    // for (int i = 0; i < size; i++){
    //     if (arr[i] != 0){
    //         temp.push_back(arr[i]);
    //     }
    // }

    // for (int i = 0; i < temp.size(); i++){
    //     arr[i] = temp[i];
    // }

    // for (int i = temp.size(); i < size; i++){
    //     arr[i] = 0;
    // }



    // Optimal Approach: Two Pointers
    int j = -1;
    for (int i = 0; i < size; i++){
        if (arr[i] == 0){
            j = i;
            break;
        }
    }

    if (j != -1){
        for (int i = j + 1; i < size; i++){
            if (arr[i] != 0){
                swap(arr[i], arr[j]);
                j++;
            }
        }
    }

    cout << "Array after moving zeroes: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
