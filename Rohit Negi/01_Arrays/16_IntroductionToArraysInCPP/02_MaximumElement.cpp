/*
    Program: Maximum Value in Array
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int arr[9] = {1, 5, 8, 9, 45, 99, 1, 23, 56};
    int ans = INT_MIN;
    for(int i=0; i<9; i++){
        if(arr[i]>ans){
            ans = arr[i];
        }
    }
    cout << "Maximum Value in the Array is " << ans;
    return 0;
}