/*
    Problem: Find the Intersection of Two Sorted Arrays
    LeetCode: 349

    Given two sorted arrays, find their common elements.

    Example:
    arr1 = {1, 2, 3, 4, 5, 7}
    arr2 = {1, 2, 5, 6, 7}

    Output: {1, 2, 5, 7}

    Approach: Two Pointers

    1. If arr1[i] < arr2[j], increment i.
    2. If arr1[i] > arr2[j], increment j.
    3. If both elements are equal, add the element to the intersection and increment both pointers.

    Time Complexity: O(n1 + n2)
    Space Complexity: O(k) for the result,
    where k is the number of common elements.
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> findIntersection(int arr1[], int arr2[], int n1, int n2)
{
    vector<int> intersectionArr;

    int i = 0;
    int j = 0;

    while (i < n1 && j < n2){
        if (arr1[i] < arr2[j]){
            i++;
        }
        else if (arr1[i] > arr2[j]){
            j++;
        }
        else{
            if(intersectionArr.size() == 0 || intersectionArr.back() != arr1[i]){
                intersectionArr.push_back(arr1[i]);
            }
            i++;
            j++;
        }
    }

    return intersectionArr;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5, 7};
    int arr2[] = {1, 2, 5, 6, 7};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    vector<int> intersectionArr = findIntersection(arr1, arr2, size1, size2);

    cout << "Intersection: ";
    for (int element : intersectionArr){
        cout << element << " ";
    }
    cout << endl;

    return 0;
}
