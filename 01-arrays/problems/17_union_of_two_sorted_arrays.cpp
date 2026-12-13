/*
    Problem: Find the Union of Two Sorted Arrays

    Given two sorted arrays, find their union.
    The union contains all distinct elements from both arrays
    in sorted order.

    Example:
    arr1 = {1, 2, 3, 4, 5}
    arr2 = {2, 2, 5, 6, 7}

    Output: {1, 2, 3, 4, 5, 6, 7}

    Approach 1: Brute Force (Using Set)
    - Insert all elements of both arrays into a set.
    - Set automatically stores unique elements in sorted order.

    Time Complexity: O((n1 + n2) log(n1 + n2))
    Space Complexity: O(n1 + n2)

    Approach 2: Optimal (Two Pointers)
    - Use two pointers to traverse both sorted arrays.
    - Pick the smaller element.
    - Add it only if it is different from the last inserted element.
    - Process the remaining elements.

    Time Complexity: O(n1 + n2)
    Space Complexity: O(n1 + n2) for the output vector.
*/

#include <iostream>
#include <vector>
#include <set>
using namespace std;

vector<int> findUnion(int arr1[], int arr2[], int n1, int n2){
    vector<int> unionArr;

    int i = 0;
    int j = 0;

    while (i < n1 && j < n2){
        if (arr1[i] <= arr2[j]){
            if (unionArr.empty() || unionArr.back() != arr1[i]){
                unionArr.push_back(arr1[i]);
            }
            i++;
        }
        else{
            if (unionArr.empty() || unionArr.back() != arr2[j]){
                unionArr.push_back(arr2[j]);
            }
            j++;
        }
    }

    while (i < n1){
        if (unionArr.empty() || unionArr.back() != arr1[i]){
            unionArr.push_back(arr1[i]);
        }
        i++;
    }

    while (j < n2){
        if (unionArr.empty() || unionArr.back() != arr2[j]){
            unionArr.push_back(arr2[j]);
        }
        j++;
    }

    return unionArr;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {2, 2, 5, 6, 7};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    // Brute Force Approach: Using Set
    // set<int> st;
    // for (int i = 0; i < size1; i++){
    //     st.insert(arr1[i]);
    // }

    // for (int i = 0; i < size2; i++){
    //     st.insert(arr2[i]);
    // }

    // cout << "Union using Set: ";
    // for (int element : st){
    //     cout << element << " ";
    // }
    // cout << endl;




    // Optimal Approach: Two Pointers
    vector<int> unionArr = findUnion(arr1, arr2, size1, size2);

    cout << "Union using Two Pointers: ";
    for (int element : unionArr){
        cout << element << " ";
    }
    cout << endl;

    return 0;
}
