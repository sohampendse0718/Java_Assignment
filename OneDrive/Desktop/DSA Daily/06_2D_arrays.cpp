#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int getMaxSum(int matrix[][100], int r, int c){
    int maxRowSum = INT_MIN;
    int sum = 0;

    for(int i=0; i<r; i++){
        sum = 0;
        for(int j=0; j<c; j++){
            sum += matrix[i][j];
        }
        if(maxRowSum < sum){
            maxRowSum = sum;
        }
    }
    return maxRowSum;
}

int getColMax(int matrix[100][100], int r, int c){
    int maxColSum = INT_MIN;

    for(int j = 0; j < c; j++){   // column loop
        int sumC = 0;

        for(int i = 0; i < r; i++){  // row loop
            sumC += matrix[i][j];
        }

        if(maxColSum < sumC){
            maxColSum = sumC;
        }
    }

    return maxColSum;
}

int getTrace(int matrix[100][100], int r, int c){
    int trace = 0;

    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n; j++){
    //         if(i == j){
    //             trace += matrix[i][j];
    //         }
    //         else if(j == n - 1 - i){
    //             trace += matrix[i][j];
    //         }
    //     }
    // }

    //Optimised !
    //PD  : i == j
    //SD  : j == n-i-1
    for(int i=0; i<r; i++){
        trace += matrix[i][i];
        if( i != r-1-i){
            trace += matrix[i][r-1-i];
        }
    }

    return trace;
}

int main() {
    int r,c;
    cout<<"Enter rows and columns\n";
    cin>>r>>c;

    int matrix[100][100];  // fixed size

    // Input
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cin>>matrix[i][j];
        }
    }

    // Output
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cout<<matrix[i][j] << " ";
        }
        cout<<endl;
    }

    // int a = getMaxSum(matrix, r, c);
    // cout<<"Max row sum: " << a << endl;

    // int b = getColMax(matrix, r, c);
    // cout<<"Max row sum: " << b << endl;

    int t = getTrace(matrix, r, c);
    cout<<"Trace of a matrix: " << t << endl;


    //FOR 2D VECTOR:


    //Rows => mat.size()
    //Cols => mat[i].size()

    //Advantage of 2D Vectors over 2D arrays: 
    //WE CAN STORE UNEQUAL COLUMNS ELEMENTS FOR A PARTICULAR ROW ( NO NEED OF SAME )


    vector<vector<int>> mat;
    cout<<"Printing by 2D Vector\n";
    //Input
    for (int i=0; i<mat.size(); i++){
        for(int j=0; j<mat[i].size(); j++){
            cout<<mat[i][j] << " ";
        }
        cout<<endl;
    }

    return 0;
} 