/*
    Program: Rotate a Array by 1 Element
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int arr[100];

    cout << "Enter number of Elements : ";
    cin >> n;

    cout << "Enter " << n << " elements : " << endl;
    for(int i=0; i<n; i++)
    cin >> arr[i];

    int last = arr[n-1];
    for(int i=n-1; i>0; i--){
        arr[i]=arr[i-1];
    }
    arr[0]=last;

    cout << "Rotated Array : " << endl;
    for(int i=0; i<n; i++) cout << arr[i] << " ";

    return 0;
}