/*
    Program: Find the third smallest element in an array of unique elements size n. Where n>3.
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    int arr[10], smallest=INT_MAX, ssmallest=INT_MAX, tsmallest=INT_MAX;
    cout << "Enter 10 Unique Elements : ";

    for(int i=0; i<10; i++) {
        cin >> arr[i];
    }

    for(int i=0; i<10; i++){
        if(arr[i]<smallest) {
            tsmallest=ssmallest;
            ssmallest=smallest;
            smallest=arr[i];
        }
        else if(arr[i]<ssmallest && arr[i]>smallest) {
            tsmallest=ssmallest;
            ssmallest=arr[i];
        }
        else if(arr[i]<tsmallest && arr[i]>ssmallest) tsmallest=arr[i];
    }

    cout << "Third Smallest Element in the Array is : " << tsmallest << endl;
    cout << "Second Smallest Element in the Array is : " << ssmallest << endl;
    cout << "Smallest Element in the Array is : " << smallest;
    
    return 0;
}