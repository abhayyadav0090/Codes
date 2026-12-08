/*
Program: Calculate the average of elements in an array of size 18.
Author: Abhay Yadav
Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int a[18], sum=0;
    
    cout << "Enter 18 Elements to find their Sum : " << endl;
    for(int i=0; i<18; i++) 
    cin >> a[i];
    
    for(int i=0; i<18; i++) {
        sum += a[i];
    }

    cout << "Average of the Elements is : " << sum/18;
    return 0;
}