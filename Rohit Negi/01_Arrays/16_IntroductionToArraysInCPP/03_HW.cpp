/*
    Program: Find the index of a specific element in an array, if the element is not present, print -1.
             Ask the size of the array from the user and then implement it.
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    int size;
    cout << "Enter the Size of the Array : ";
    cin >> size;

    int arr[size], key, ans=-1;
    cout << "Enter " << size << " Elements : ";
    for(int i=0; i<size; i++) 
    cin >> arr[i];
    cout << "Enter the Value of Element to Search (key) : ";
    cin >> key;

    for(int i=0; i<size; i++){
        if(key == arr[i]) ans = i;
    }
    cout << "Index of the Element in Array : " << ans;
    
    return 0;
}