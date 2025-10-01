// Leetcode:  5. Longest Palindromic Substring: https://leetcode.com/problems/longest-palindromic-substring/description/
/*
Given a string s, return the longest palindromic substring in s.

 

Example 1:

Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.
Example 2:

Input: s = "cbbd"
Output: "bb"

*/

#include<bits/stdc++.h>
using namespace std;

string dp[1001][1001];

string lpst(string &s1, string &s2, int n, int m){
    if(n==0||m==0)
    return dp[n][m]="";

    if(dp[n][m]!="-1")
      return dp[n][m];

    if(s1[n-1]==s2[m-1]){
        string res=lpst(s1,s2,n-1,m-1);
        res.push_back(s1[n-1]);
        dp[n][m]=res;
    }
    else
     dp[n][m]="";

     lpst(s1,s2,n-1,m);
     lpst(s1,s2,n,m-1);
 return dp[n][m];
     
}

string longestPalindrome(string s) {
      //  memset(dp,'-1',sizeof(dp));
      for(int i=0;i<=1000;i++){
        for(int j=0;j<=1000;j++){
            dp[i][j]="-1";
        }
      }

string str=s;
reverse(str.begin(),str.end()); // ye palindrome banane ke liye

        int n=s.size();
        int m=str.size();

      string ans= lpst(s,str,n,m);
      reverse(ans.begin(),ans.end()); // ye reverse ans me jo string add karenge wo table ke last value se add hone ki wajah se ulta hoga...isliye reverse karke sidha kar do

    }    


 