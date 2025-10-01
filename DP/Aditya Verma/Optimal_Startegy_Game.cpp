// Problem: https://www.geeksforgeeks.org/problems/optimal-strategy-for-a-game-1587115620/1

#include<bits/stdc++.h>
using namespace std;

int dp[1001][1001];

int memodp(vector<int>&v, int i, int j){
    // base condition: memoization check
    if(dp[i][j] != -1)
        return dp[i][j];
    
    // base case: only one element left
    if(i == j) {
        return dp[i][j] = v[i];
    }
    
    // base case: when two elements left pick maximum one
    if(i + 1 == j){
        return dp[i][j] = max(v[i], v[j]);
    }
    
    // recursive case: choose either first or last element
    return dp[i][j] = max(
        v[i] + min(memodp(v, i+2, j), memodp(v, i+1, j-1)),
        v[j] + min(memodp(v, i+1, j-1), memodp(v, i, j-2))
    );
}

int maximumAmount(vector<int> &arr) {
    // code here
    int i = 0, j = arr.size() - 1;
    memset(dp, -1, sizeof(dp));
    return memodp(arr, i, j);
}

int main() {
    // Test case 1: [5, 3, 7, 10] -> Expected output: 15
    vector<int> arr1 = {5, 3, 7, 10};
    cout << "Test case 1: ";
    for(int x : arr1) cout << x << " ";
    cout << "\nMaximum amount: " << maximumAmount(arr1) << endl;
    
    // Test case 2: [8, 15, 3, 7] -> Expected output: 22
    vector<int> arr2 = {8, 15, 3, 7};
    cout << "\nTest case 2: ";
    for(int x : arr2) cout << x << " ";
    cout << "\nMaximum amount: " << maximumAmount(arr2) << endl;
    
    // Additional test case
    vector<int> arr3 = {20, 30, 2, 2, 2, 10};
    cout << "\nTest case 3: ";
    for(int x : arr3) cout << x << " ";
    cout << "\nMaximum amount: " << maximumAmount(arr3) << endl;
    
    return 0;
}