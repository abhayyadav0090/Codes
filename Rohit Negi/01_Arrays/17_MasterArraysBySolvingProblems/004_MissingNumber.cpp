/*
    Program: Program to find the number missing in the Array
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int sumArray=0, sumRequired=0;
    int arr[100], lastNum, ans;

    cout << "Enter the last number of array : ";
    cin >> lastNum;

    cout << "Enter any " << lastNum-1 << " Numbers between 1 and " << lastNum << endl;
    for(int i=0; i<lastNum-1; i++)
    cin >> arr[i];

    for(int i=0; i<lastNum-1; i++) sumArray += arr[i];
    sumRequired = (lastNum)*(lastNum+1)/2;

    cout << "Missing Number is : " << sumRequired-sumArray;
     
    return 0;
}