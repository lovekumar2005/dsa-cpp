/*
    Problem: Remove Duplicates from Sorted Array
    LeetCode: 26

    Given a sorted array, remove duplicates in-place
    and return the number of unique elements.

    Approach 1: Brute Force
    - Use a set to store unique elements.
    - Copy unique elements back into the array.
    Time Complexity: O(n log n)
    Space Complexity: O(n)

    Approach 2: Optimal (Two Pointers)
    - Use two pointers i and j.
    - i tracks the position of the last unique element.
    - j traverses the array.
    - When a new element is found, place it at arr[i + 1].

    Time Complexity: O(n)
    Space Complexity: O(1)
*/

#include <iostream>
#include <set>
using namespace std;

int main()
{
    int arr[] = {1, 1, 2, 2, 2, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Brute Force Approach
    /*
    set<int> st;
    for (int i = 0; i < n; i++){
        st.insert(arr[i]);
    }

    int index = 0;
    for (int element : st){
        arr[index] = element;
        index++;
    }

    cout << "Unique elements: " << index << endl;
    */



    // Optimal Approach: Two Pointers
    int i = 0;
    for (int j = 1; j < n; j++){
        if (arr[j] != arr[i]){
            arr[i + 1] = arr[j];
            i++;
        }
    }
    int uniqueCount = i + 1;
    cout << "Number of unique elements: " << uniqueCount << endl;

    cout << "Array after removing duplicates: ";
    for (int k = 0; k < uniqueCount; k++){
        cout << arr[k] << " ";
    }

    cout << endl;

    return 0;
}
