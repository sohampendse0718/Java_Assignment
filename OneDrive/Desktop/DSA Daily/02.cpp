#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isSorted(const vector<int>& arr, int n){
    if (n == 0 || n == 1){
        return true;
    }

    return (arr[n-1] >= arr[n-2]) && isSorted(arr, n-1);
}

int binarySearch(const vector<int>& arr, int st, int end, int target){

    if(st > end){
        return -1;
    }

    int mid = st + (end - st) / 2;

    if(arr[mid] == target){
        return mid;
    }

    if(arr[mid] > target){
        return binarySearch(arr, st, mid-1, target);
    }

    return binarySearch(arr, mid+1, end, target);
}

int main(){

    vector <int> arr = {1,2,4,5,13};

    cout << isSorted(arr, arr.size()) << endl;

    int result = binarySearch(arr,0, arr.size()-1,4);

    cout << "Index : " << result;

    return 0;
}