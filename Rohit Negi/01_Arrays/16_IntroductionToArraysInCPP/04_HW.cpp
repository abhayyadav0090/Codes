/*
    Program: Create an array of char types and store ‘a’ to ‘z’ in it. Then print the element of the arrays.
    Author: Abhay Yadav
    Date: 08/12/2026
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    char arr[26];
    char A = 'a';

    for(int i=0; i<26; i++) {
        arr[i]=A;
        A++;
    }
    
    cout << "Value Inside the Array (a to z alphabets) : ";

    for(int i=0; i<26; i++){
        cout << arr[i] << " ";
    }

    cout << endl;
    
    cout << "Value Inside the Array (A to Z alphabets) : ";

    for(int i=0; i<26; i++){
        cout << char(toupper(arr[i])) << " ";
    }
    
    return 0;
}