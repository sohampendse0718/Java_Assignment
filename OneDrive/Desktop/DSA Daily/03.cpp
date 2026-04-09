#include<iostream>
#include<vector>
using namespace std;


// Power Set 
      
void pS(vector<int> &arr, vector<int>&ans,int i){

    if( i == (int)arr.size()){
        cout<<"[";
        for( int val : ans){ 
            cout<< val << ",";
        }
        cout<<"]";
        cout<< endl;
        return;
    }
    ans.push_back(arr[i]);
    pS(arr, ans, i+1); 
    ans.pop_back();
    pS(arr, ans, i+1);
}

int main(){
    vector<int>arr={1,2,3};
    vector<int>ans;
    pS(arr,ans,0);
    return 0;
}