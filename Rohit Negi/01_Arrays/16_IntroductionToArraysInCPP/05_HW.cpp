/*
    Program: Find the second largest element in an array of unique elements of size n. Where n>3.
    Author: Abhay Yadav
    Date: 08/12/2026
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
            slargest=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>slargest) slargest=arr[i];
    }

    cout << "Second Largest Element in the Array is : " << slargest;
    
    return 0;
}