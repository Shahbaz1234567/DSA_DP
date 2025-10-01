// MCM
// -------------------------------------------        Memoization
code: class Solution{
public:
    int t[101][101];
    int solve(int arr[], int i, int j){
        if(i>=j){
            return 0;
        }
        if(t[i][j] !=-1){
            return t[i][j];
        }
        int mn = INT_MAX;
        for(int k =i; k<=j-1; k++){
            int tempans = solve(arr, i, k) + solve(arr, k+1, j) + arr[i-1] * arr[k] * arr[j];
            if(mn > tempans){
                mn = tempans;
            }
        }
        return t[i][j] = mn;
    }
    int matrixMultiplication(int N, int arr[])
    {
        // code here
        memset(t, -1, sizeof(t));
        return solve(arr, 1, N-1);
    }
};


// ----------------------------------------------------  Tabulation

 int** dp = new int*[n];
    for(int i=0; i<n; i++){
        dp[i] = new int[n];
        for(int j=0; j<n; j++){
            if(i <= j || i == 0){
                dp[i][j] = 0;
            }
            else{
                dp[i][j] = -1;
            }
        }
    }

    int temp;
    int minans;
    for(int i=n-1; i>=1; i--){
        for(int j=i+1; j<n; j++){
            int minval = INT_MAX;
            for(int k=i; k<j; k++){
                temp = dp[i][k] + dp[k+1][j] + arr[i-1]*arr[k]*arr[j];
                // cout << "i: " << i << " j: " << j << " k: " << k << " mult " << arr[i-1]*arr[k]*arr[j];
                // cout << " dp[i][k]: " << dp[i][k] << " dp[k+1][j]: " << dp[k+1][j] << endl;
                minval = min(temp, minval);
            }
            dp[i][j] = minval;
            // minans = min(dp[i][j], minans);
            // dp[i][j] = dp[i][]
        }
    }


    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++){
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    return dp[1][n-1];


    