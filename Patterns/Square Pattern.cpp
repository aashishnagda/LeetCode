//let's print square pattern

#include<iostream>
using namespace std;

int squarePattern(int n){
    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<< " *";
        }
        cout<<endl; //it changes the row every time all the * get printed in a row OR after every iteratio of the inner loop
    }
    
}

int main(){

    //  //since square has both the sides equal so we can print sqare patter using a single interger
    int n;
    cin>>n; //takes input from the user

    squarePattern(n);
    return 0;

    //this is how we take test cases
    // int t;
    // cin>>t;
    // for(int i=0; i<t; i++){
    //     int n;
    //     cin>>n;
    //     squarePattern(n);
    // } 
}