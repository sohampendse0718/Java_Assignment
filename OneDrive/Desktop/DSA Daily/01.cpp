#include<iostream>
using namespace std;

int fact(int n){

    if( n == 1 || n == 0){
        return 1;
    }
    
    return n * fact(n-1);
}

int sum(int n){
    if(n == 0){
        return 0;
    }
    return n + sum(n-1);
}

int main(){
    int n;
    cout<<"Enter n\n";
    cin>>n;
    
    cout<<"The factorial of "<<n<< " is: "<< fact(n);

    cout<<"Enter n to calc. sum till n numbers\n";
    cin>>n;
    cout<<endl;

    cout<<"The sum of "<<n<< "numbers is: "<< sum(n)<<endl;
    return 0;
}