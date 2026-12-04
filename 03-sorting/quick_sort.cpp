#include <iostream>
#include <vector>
using namespace std;


//Partition the array into two halves based on a pivot element
int partition(vector<int> &arr, int low, int high){
    int pivot = arr[low];

    int i = low + 1;
    int j = high;

    while(i <= j){
        while(arr[i] <= pivot && i <= high){
            i++;
        }

        while(arr[j] > pivot && j >= low){
            j--;
        }
        if(i < j){
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[low], arr[j]);
    return j;
}

//Divide the array into two halves, sort them and merge them back together
void quickSort(vector<int> &arr, int low, int high){
    if(low < high){
        int pivotIndex = partition(arr, low, high);
        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main() {
    vector<int> arr = {11, 4, 67, 78, 12, 0};

    quickSort(arr, 0, (arr.size() - 1));

    for(int i: arr){
        cout << i << " ";
    }
    
    return 0;
}