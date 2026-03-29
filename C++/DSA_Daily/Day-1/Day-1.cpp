#include <iostream>

using namespace std;


// Check if Array is Sorted
bool isSorted(int arr[], int n) {
    for(int i=1; i<n; i++) {
        if(arr[i] < arr[i - 1]){ // [i=1, i-1=0], [i=2, i-1=1], [i=3, i-2=1]
            return false;
        }
    }
    return true;
}

// Check Max number
int findMax(int arr[], int n) {
    int maxNum = arr[0];

    for(int i=1; i<n; i++) {
        if(arr[i] > maxNum) {
            maxNum = arr[i];
        }
    }
    return maxNum;
}

// Check Min number
int findMin(int arr[], int n) {
    int minNum = arr[0];

    for(int i=1; i<n; i++) {
        if(arr[i] < minNum) {
            minNum = arr[i];
        }
    }
    return minNum;
}

// Reverse an Array

// using left, right, swap
void reverseArr(int arr[], int n) {
    int left = 0, right = n-1;
    while(left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

// using swap without left, right
/*
** What’s happening :
First element ↔ Last element
Second ↔ Second last
Keep going till the middle

So:

i = 0 → swap(arr[0], arr[n-1])
i = 1 → swap(arr[1], arr[n-2])
i = 2 → swap(arr[2], arr[n-3])

You’re implicitly doing left & right, just without naming them.

*/
void reverseArray(int arr[], int n) {
    for(int i = 0; i < n / 2; i++) {
        cout << n/2;
        swap(arr[i], arr[n - i - 1]);
    }
    /*
    i=0, i<2, n-i-1= 5-0-1 = 4
    swap(34, 12)
    
    i=1, i<2, n-i-1= 5-1-1 = 3
    swap(3, 3)
    
    i=2, i<2, n-i-1= 5-2-1 = 2
    swap(5, 5)

    */
}

// without swap function
void reverseArrayWoSwap(int arr[], int n) {
    for(int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
}

// reverse using recursion
void reverseRec(int arr[], int left, int right) {
    if(left >= right) return;

    swap(arr[left], arr[right]);
    reverseRec(arr, left + 1, right - 1);
}

// Reverse an Array

// Second Largest 
/*
 INT_MIN = 2, 147, 683, 647
 INT_MAX = 2, 147, 683, 648
*/
int findSecondLargest(int arr[], int n) {
    int first = INT_MIN, second = INT_MIN, third = INT_MIN;

    for(int i=0; i<n; i++) {
        if(arr[i] > first) {
            second = first;
            first = arr[i];
        }
        else if(arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
        // else if(arr[i] > third && arr[i] != second && arr[i] != first) {
        //     third = arr[i];
        // }
    }
    return (second == INT_MIN) ? -1 : second;
}

int main() {
    int arr[] = {12, 3, 5, 3, 34};
    int arr2[] = {1, 3, 5, 35, 50};
    int arr3[] = {50, 35, 5, 3, 1};

    int n = sizeof(arr)/ sizeof(arr[0]);
    int mid = n / 2;

    bool sortedArr = isSorted(arr, n);
    cout << "Is Sorted:" << sortedArr << "\n";
    
    int maxNo = findMax(arr, n);
    cout << "Max Number:" << maxNo << "\n";

    int minNo = findMin(arr, n);
    cout << "Min Number:" << minNo << "\n";

    reverseArr(arr, n);
    cout << "Reversed Array:[";
    for(int i=0; i<n;i++) { 
        cout  << arr[i] << ", ";
    }
    cout << "] \n";

    reverseArray(arr, n);
    cout << "Reversed Array:[";
    for(int i=0; i<n;i++) { 
        cout  << arr[i] << ", ";
    }
    cout << "] \n";
    
    reverseRec(arr, 0, n-1);
    cout << "Reversed Array suing Recursion:[";
    for(int i=0; i<n;i++) { 
        cout  << arr[i] << ", ";
    }
    cout << "] \n";
    
    int secLarge = findSecondLargest(arr2, n);
    cout << "Second Largest:" << secLarge << "\n";

}