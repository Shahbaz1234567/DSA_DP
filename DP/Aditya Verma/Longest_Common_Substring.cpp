/*
    Longest Common Substring: https://www.geeksforgeeks.org/problems/longest-common-substring1452/1
*/

// ------------ Top-down Memoization----------

#include<bits/stdc++.h>
using namespace std;

int dp[1001][1001];

int solve(string &s1, string &s2, int n, int m, int &ans) {
    if (n == 0 || m == 0)
        return 0;

    if (dp[n][m] != -1)
        return dp[n][m];

    if (s1[n - 1] == s2[m - 1]) {
        dp[n][m] = 1 + solve(s1, s2, n - 1, m - 1, ans);
        ans = max(ans, dp[n][m]);
    } else {
        dp[n][m] = 0;
    }

    // Still need to explore other possibilities (not part of substring, but for all pairs)
    solve(s1, s2, n - 1, m, ans);
    solve(s1, s2, n, m - 1, ans);

    return dp[n][m];
}

int longestCommonSubstr(string& s1, string& s2) {
    int n = s1.size();
    int m = s2.size();
    memset(dp, -1, sizeof(dp));
    int ans = 0;
    solve(s1, s2, n, m, ans);
    return ans;
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    cout << longestCommonSubstr(s1, s2);
}









/*
// --------- Tabulation ------


#include<bits/stdc++.h>
using namespace std;

int dp[1001][1001];

int longestCommonSubstr(string& s1, string& s2) {
    int n = s1.size();
    int m = s2.size();
    int result = 0;

    // Initialize the dp table
    memset(dp, 0, sizeof(dp));

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            if(s1[i-1] == s2[j-1]) {
                dp[i][j] = 1 + dp[i-1][j-1];
                result = max(result, dp[i][j]);
            } else {
                dp[i][j] = 0;
            }
        }
    }
    return result;
}

int main(){
    string s1, s2;
    cin >> s1 >> s2;
    cout << longestCommonSubstr(s1, s2);
}
*/

