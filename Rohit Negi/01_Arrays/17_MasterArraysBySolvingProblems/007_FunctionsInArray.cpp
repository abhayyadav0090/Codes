/*
    Program: Passing Arrays in Function
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

void fun(int a[], int n){
    // here a[] is not array like the one inside the main() function.
    // a[] is a pointer.

    cout << "Size Of Array (a[]) : " << sizeof(a) << endl;
    for(int i=0; i<n; i++){
        cout << a[i] << " ";
    }
}

int main(){
    int arr[5]={3, 2, 1, 6, 7};
    cout << "Size Of Array (arr[5]) : " << sizeof(arr) << endl;
    fun(arr, 5);
    return 0;
}