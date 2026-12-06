#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1,4,5,2,8};

    //FIND LARGEST ELEMENT IN AN ARRAY

    //Brute force approach
    //We will sort the array and then check for the largest element
    //Time complexity: O(nlogn)

    //optimized approach
    //We will traverse the array and keep track of the largest element
    //Time complexity: O(n)
    int largest = arr[0];
    for(int i=1; i<5; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }
    cout << "The largest element in the array is: " << largest << endl;



    //FIND SMALLEST ELEMENT IN AN ARRAY

    //Brute force approach
    //We will sort the array and then check for the Ssmallest element
    //Time complexity: O(nlogn)

    //optimized approach
    //We will traverse the array and keep track of the smallest element
    //Time complexity: O(n)
    int smallest = arr[0];
    for(int i=1; i<5; i++) {
        if(arr[i] < smallest) {
            smallest = arr[i];
        }
    }
    cout << "The smallest element in the array is: " << smallest << endl;

    return 0;
}