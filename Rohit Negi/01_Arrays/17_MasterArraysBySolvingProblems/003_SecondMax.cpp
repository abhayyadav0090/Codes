/*
    Program: Find the second largest element in an array of unique elements of size n. Where n>3.
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    int arr[10], largest=INT_MIN, slargest=INT_MIN;
    cout << "Enter 10 Unique Elements : ";

    for(int i=0; i<10; i++) {
        cin >> arr[i];
    }

    for(int i=0; i<10; i++){
        if(arr[i]>largest) {
            largest=arr[i];
        }
    }

    for(int i=0; i<10; i++){
        if(largest != arr[i]){
            slargest = max(slargest, arr[i]);
        }
    }

    cout << "Second Largest Element in the Array is : " << slargest;
    
    return 0;
}