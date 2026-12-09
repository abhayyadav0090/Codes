/*
    Program: Program to Reverse an Array
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    int arr[100], n;
    cout << "Enter number of Elements to reverse (n <= 100) : ";
    cin >> n;

    cout << "Enter " << n << " Elements to Reverse : " << endl;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    for(int i=0; i<(n/2); i++){
        // ⭐ If the loop runs for n iteration i will undo reversed array.
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    }

    /*
        Method-2 ->> While lop and Two Pointers;
        int i=0, j=n-1;
        while(i<j){
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    */

    cout << "The Reversed Array is : " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}