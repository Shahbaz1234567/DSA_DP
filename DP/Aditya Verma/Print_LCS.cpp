// ----- Memoization ----------

// #include<bits/stdc++.h>
// using namespace std;

// string t[1001][1001];

// string longestsub(string &s1,string &s2,int n,int m){
// 	if (n == 0 || m == 0)
// 		return t[n][m] = "";
// 	if (t[n][m] != "-1")
// 		return t[n][m];



// 	if (s1[n-1] == s2[m-1]){
// 		string lcs = longestsub(s1,s2,n-1,m-1);
// 		lcs.push_back(s1[n-1]);
// 		 t[n][m] = lcs;
// 	}
// 	else if (s1[n-1] != s2[m-1]){
// 		string l1 = longestsub(s1,s2,n-1,m);
// 		string l2 = longestsub(s1,s2,n,m-1);
// 		if (l1.length() >= l2.length())
// 			 t[n][m] = l1;
// 		else if (l1.length() < l2.length())
// 		   t[n][m] = l2;
// 	}
//     return t[n][m];
// }



// string findLCS(string &s1, string &s2, int n, int m){
// 	// Write your code here.
// 	for (int i = 0; i < 1001; i++) {
//     for (int j = 0; j < 1001; j++) {
//         t[i][j] = "-1";
//     }
// }
// 	string ans=longestsub(s1,s2,n,m);
// 	return ans;
// }

// int main(){
//     string s1,s2;
//     cin>>s1>>s2;

//     int n=s1.size();
//     int m=s2.size();

   
//     cout<<findLCS(s1,s2,n,m);
// return 0;    
// }



// ---- Tabulation ------

#include<bits/stdc++.h>
using namespace std;

string PrintlongestCommonSubsequence(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        string dp[m+1][n+1];
        for(int i=0;i<m+1;i++){for(int j=0;j<n+1;j++){if(i==0||j==0){dp[i][j]="";}}}
        for(int i=1;i<m+1;i++){for(int j=1;j<n+1;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = dp[i-1][j-1]+s1[i-1];
            }
            else{
                int isize = dp[i-1][j].size();
                int jsize = dp[i][j-1].size();
                if(isize>jsize){
                    dp[i][j] = dp[i-1][j];
                }
                else{
                    dp[i][j] = dp[i][j-1];
                }
            }
            
        }}
        return dp[m][n];
    }
int main(){
    string s1,s2;
    cin>>s1>>s2;

    cout<<PrintlongestCommonSubsequence(s1,s2);
return 0;    
}





/*

// ----------------  Tabulation -------


 

*/
