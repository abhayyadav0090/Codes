/*
    Program: Fibonacci Series
    Author: Abhay Yadav
    Date: 09/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int terms;
    cout << "Enter the number of terms to print : ";
    cin >> terms;
    int a=0, b=1;
    if(terms >= 1) cout << a << " ";
    if(terms >= 2 ) cout << b << " ";
    for(int i=3; i<=terms; i++){
        int temp = a + b;
        a = b;
        b = temp;
        cout << temp << " ";
    }

    /*
        // Method-2 ->>
        // Store Elements in Array
        int arr[100], terms;

        cout << endl << "Enter Number of Terms : ";
        cin >> terms;

        arr[0]=0;
        arr[1]=1;

        for(int i=2; i<terms; i++){
            arr[i]=arr[i-1]+arr[i-2];
        }

        for(int i=0; i<terms; i++)
        cout << arr[i] << " ";
    */

    return 0;
}