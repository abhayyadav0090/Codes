/*
Program: Take 20 elements from user input and find its sum with the help of an array.
Author: Abhay Yadav
Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int a[20], sum=0;
    
    cout << "Enter 20 Elements to find their Sum : " << endl;
    for(int i=0; i<20; i++) 
    cin >> a[i];
    
    for(int i=0; i<20; i++) {
        sum += a[i];
    }

    cout << "Sum of the Elements is : " << sum;
    return 0;
}