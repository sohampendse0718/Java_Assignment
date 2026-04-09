#include<iostream>
using namespace std;

void sumOfDigits(int n){
    int r = 0, s = 0;
    while(n>0){
        r = n%10;
        s += r;
        n = n/10;
    }

    cout<<s;
}

void armstrongNumber(int n){
    int r = 0, s = 0;
    int ori = n;
    while( n>0 ){
        r = n%10;
        s += r*r*r;
        n = n/10;
    }
    if(s == ori){
        cout<<"It is an armstrong number\n";
        return;
    }
    else{
        cout<<"It is not an armstrong number\n";
        cout<<"It is not an armstrong number\n";
    }
}

void gcd(int a, int b){
    int q ;
    int r;
    while(b != 0){
        q = a / b;
        r = a % b;
        a = b;
        b = r;
    }
    cout<<"The GCD :"<< a;
    cout<<"It's easy !!!";
}

//Optimized
// int findGCD(vector<int>& nums) {
//         int a = *min_element(nums.begin(), nums.end());
//         int b = *max_element(nums.begin(), nums.end());
//         int q, r;
//         while( b != 0){
//             q = a / b;
//             r = a % b;
//             a = b;
//             b = r;
//         }
//         return a;
//     }




int main(){
    int a,b;
    cout<<"Enter a & b\n";
    cin>>a>>b;
    gcd(a,b);

    return 0;
}