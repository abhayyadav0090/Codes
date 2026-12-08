/*
    Program: Minimum Element From The Array
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int arr[5]={4, 6, 11, 2, 8};
    int ans = INT_MAX;
    for(int i=0; i<5; i++){
        if(arr[i]<ans){
            ans=arr[i];
        }
    }
    cout << "Minimum Value in Array is " << ans;
    return 0;
}