#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[5] = {1,4,5,2,8};

    //FIND SECOND LARGEST ELEMENT IN AN ARRAY

    //Brute force approach
    //We will sort the array and then check for the second largest element, remember to check for duplicates
    //Time complexity: O(nlogn)


    //Better approach
    //Time complexity: O(n + n) =  O(2n)

    // int largest = arr[0];
    // for(int i=1; i<5; i++) {
    //     if(arr[i] > largest) {
    //         largest = arr[i];
    //     }
    // }

    // int secondLargest = -1;
    // for(int i=0; i<5; i++) {
    //     if(arr[i] > secondLargest && arr[i] != largest) {
    //         secondLargest = arr[i];
    //     }
    // }
    // cout << "The second largest element in the array is: " << secondLargest << endl;


    //optimized approach    
    //Time complexity: O(n)

    int largest = arr[0];
    int secondlarget = -1;
    for(int i=1; i<5; i++) {
        if(arr[i] > largest) {
            secondlarget = largest;
            largest = arr[i];
        }else if(arr[i] < largest && arr[i] > secondlarget){
            secondlarget = arr[i];
        }
    }
    cout << "The second largest element in the array is: " << secondlarget << endl;





    //FIND SECOND SMALLEST ELEMENT IN AN ARRAY

    //Brute force approach
    //We will sort the array and then check for the second largest element, remember to check for duplicates
    //Time complexity: O(nlogn)


    //Better approach
    //Time complexity: O(n + n) =  O(2n)

    // int smallest = arr[0];
    // for(int i=1; i<5; i++) {
    //     if(arr[i] < smallest) {
    //         smallest = arr[i];
    //     }
    // }

    // int secondSmallest = -1;
    // for(int i=0; i<5; i++) {
    //     if(arr[i] < secondSmallest && arr[i] != smallest) {
    //         secondSmallest = arr[i];
    //     }
    // }
    // cout << "The second smallest element in the array is: " << secondSmallest << endl;


    //optimized approach
    //Time complexity: O(n)
    
    int smallest = arr[0];
    int secondsmallest = INT_MAX;
    for(int i=1; i<5; i++) {
        if(arr[i] < smallest) {
            secondsmallest = smallest;
            smallest = arr[i];
        }else if(arr[i] != smallest && arr[i] < secondsmallest){
            secondsmallest = arr[i];
        }
    }
    cout << "The second smallest element in the array is: " << secondsmallest << endl;

    return 0;
}