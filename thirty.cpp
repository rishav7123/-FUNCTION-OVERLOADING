// FUNCTION OVERLOADING
// Example 2

#include<iostream>
using namespace std;

// Function to add two numbers 
int add(int a, int b){
    return a+b;
}

// Overloaded function to add three numbers
int add(int a, int b, int c){
    return a+b+c;
}

int main(){
    cout<<add(2,3)<<endl;
    cout<<add(1,2,3)<<endl;

    return 0;
}