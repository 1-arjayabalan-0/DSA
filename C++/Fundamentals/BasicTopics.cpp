#include <iostream>
#include <iterator>

using namespace std;

int basic_input() {
    int a, b;
    cin >> a >> b;
    cout << a + b << "\n";
    return 0;
}

int basic_loop() {

    cout << "---------------------\n" ;
    cout << "Basic loop\n" ;
    for (int i = 0; i < 5; i++)
    {
        for(int j=0; j<5; j++) {
            cout << j << "\n";
        }
        cout << i << "\n";
    }
    cout << "---------------------\n" ;
    return 0;
}

int learnRef(int &a) {
    // Using References
    cout << "---------------------\n" ;
    cout << "Reference Assigning:";
    a = 10;
    int b[5] = {1 ,3 ,4, 6, 33};
    for(int a=0; a<5; a++) {
        b[a] = b[a] + 1;
        cout << &b[a] << "-" << b[a] << "\n";
    }
    cout << "---------------------\n" ;
    return a;
}

// Traverse array and reverse it manually.

// Using while 
void reverseArrTwoPointer(int c[], int len) {
    int first = 0;
    int last = len - 1;

    while(first < last) {
        int temp = c[first];
        c[first] = c[last];
        c[last] = temp;

        first++;
        last--;
    }

    cout << "reverse array: Two Pointer------------\n";
    for(int i=0; i<len; i++) {
        cout << c[i] << " ";
    }
    cout << "reverse array: Two Pointer------------\n";
}

// Using FOR loop
void reverseArr(int c[], int len) {
    cout << "Reverse Array:\n";
    cout << "---------------------\n" ;
    
    cout << "Length Arr:" << len << "\n";
    cout << "[";
    for(int r=0; r < len; r++) {
        cout << c[r] << ", ";
    }
    cout << "] \n";
    for(int i=0; i < len/2 ; i++) {
        int temp = c[i];
        c[i] = c[len - 1 - i];
        c[len - 1 - i] = temp;
        
    }

    // using two indexes in for loop

    for(int l=0, r = len-1; l<r; l++,r--) {
        int temp = c[l];
        c[l] = c[r];
        c[r] = temp;
    }

    cout << "Reversed Array: \n";
    cout << "[";
    for(int r=0; r < len; r++) {
        cout << c[r] << ", " ;
    }
    cout << "] \n";
    cout << "---------------------\n" ;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cout << "C++ Version: " << __cplusplus << "\n";
    
    int a = 5;
    int b[5] = {12, 32, 34 ,23, 23};
    int c[] = {15, 54, 5, 6, 3};
    int len = sizeof(c) / sizeof(c[0]);
    
    basic_input();
    basic_loop();

    //reverse
    reverseArr(c, len);

    //
    reverseArrTwoPointer(c, len);

    // Ref
    learnRef(a);

    cout << a << "\n";

    return 0;
}
