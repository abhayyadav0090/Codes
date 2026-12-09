/*
    Program: Search Element in an Array
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int search(vector<int>& arr, int x) {
    for(int i=0; i<arr.size(); i++){
        if(arr[i]==x) return i;
    }
    return -1;
}

int main(){
    vector<int> arr;
    arr={1, 2, 9, 5, 3, 4};
    int key=3;
    cout << search(arr, key);
    return 0;
}