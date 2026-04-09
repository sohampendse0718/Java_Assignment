#include<iostream>
#include<cstring>  
#include<string>

using namespace std;

int main(){

    // char str []= {'a', 'b', 'c','\0'};
    // char name [] ="soham";
    // cout <<str << endl<< strlen(str)<<endl;
    // cout<<name << endl<< strlen(name);

    // // In cin, it cannot take input as space.. so u need to use getinline function,u can use it to write sentences
    // char fn[100];
    // cout<<"\nEnter Full Name\n";

    // ////cin.getline(str, 100, delimeter)  ----> basically until and unless it encounters delimeter it will keep on taking inputs 
    // cin.getline(fn,100, '@');
    // cout<<"Full Name: "<<fn<<endl;

    // for(char ch : fn){
    //     cout<< ch<< " ";
    // }
    // cout<<endl;



    //STRING IN C++
    //Strings in c++ STL there are inbuilt strings, it's actually a class named Strings. We can create objects from string class.
    // Dynamic in nature ==> Runtime resize 

    string s1 ="AB";
    string s2 ="CD";
    cout<< s1 + s2 <<endl;  //Concatenation
    
    cout<<(s1 == s2) << endl;
    cout<<"Lenght of S1 ="<< s1.length()<<endl; 

    //Still in String u need to use getline
    string str ;
    cout<<"Enter full name\n";
    getline(cin,str ,'!');
    cout<<str;

    for(int i=0; i < str.length(); i++){   
        cout<<str[i];
    }
    cout<<endl;

    cout<<"Printing using for each loop\n";
    for (char ch : str){
        cout<<ch<< " "; 
    }
    cout<< endl;

    //Reverse a string
    string rev ="";

    for(int i=str.length()-1; i>=0; i--){
        rev.push_back(str[i]);
    }
    for (char ch : rev){
        cout<<ch<< " "; 
    }
    cout<< endl;

    if(rev == str){
        cout<<"Yes entered string is pallindrome!\n";
    }
    else{
        cout<<"not a pallindrome!\n";
    }

    //More easier would be:---   reverse(str.begin(), str.end());


    return 0;
}