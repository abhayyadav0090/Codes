/*
Program: Basics of Array
Author: Abhay Yadav
Date: 08/12/2026
*/

#include <iostream>
using namespace std;

int main() {
    // Initialising array with Zero at every place
    {
        int a[5] = {0};
        for(int i = 0; i < 5; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }
    {
        int a[5]={0, 10, 7, 11, 8};
        for(int i = 0; i < 5; i++){
            cout << a[i] << " ";
        }
        cout << endl;
    }
    {
        int a[5] = {8, 4};
        for(int i = 0; i < 5; i++) {
            cout << a[i] << " ";
        }
        cout << endl << endl;
    }
    {
        // Size of Array -> Variable is not good habit in Coding culture -> May cause Errors in Code.
        int a[6];
        cout << "Enter 6 Elements." << endl;

        for(int i=0; i<6; i++)
        cin >> a[i];

        for(int i=0; i<6; i++)
        cout << a[i] << " ";
        
        cout << endl << endl;

        bool b;
        cout << "Size of boolean type b is : " << sizeof(b) << endl;
        cout << "Size of char is : " << sizeof(char) << endl;
        cout << "Size of int is : " << sizeof(int) << endl;
        cout << "Size of float is : " << sizeof(float) << endl;
        cout << "Size of long is : " << sizeof(long) << endl;
        cout << "Size of long long is : " << sizeof(long long) << endl;
        cout << "Size of double is : " << sizeof(double) << endl;
        cout << "Size of Array a (containing 6 int type elements 6*4=24) is : " << sizeof(a) << endl;
        
        cout << endl;
        cout << "Number of Elements in the Array (Total Size / Size of 1 Element) is : " << sizeof(a)/sizeof(a[0]) << endl;
        // You can take int in place of a[0] to find the size of one element if you know the type of element stored in the array.
    }
    return 0;
}