#include<bits/stdc++.h>
using namespace std;

string PrintlongestCommonSubsequence(string s1, string s2) {
    int m = s1.size();
    int n = s2.size();
    vector<vector<string>> dp(m+1, vector<string>(n+1, ""));
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = dp[i-1][j-1]+s1[i-1];
            }
            else{
                if(dp[i-1][j].size() > dp[i][j-1].size()){
                    dp[i][j] = dp[i-1][j];
                }
                else{
                    dp[i][j] = dp[i][j-1];
                }
            }
        }
    }
    return dp[m][n];
}

string shortestCommonSupersequence(string str1, string str2) { 
    /*
    str1="abac"
    str2="cab"
    lcs="ab"
    
    */
string lcs = PrintlongestCommonSubsequence(str1, str2);
    string res = "";
    int i = 0, j = 0;
    for(char c : lcs) {
        while(i < str1.size() && str1[i] != c) res += str1[i++];
        while(j < str2.size() && str2[j] != c) res += str2[j++];
        res += c;
        i++; j++;
    }
    // Add remaining parts
    res += str1.substr(i) + str2.substr(j);
    return res;
}

int main(){
    string s1,s2;
    cin>>s1>>s2;
    cout<<shortestCommonSupersequence(s1,s2);
    return 0;    
}