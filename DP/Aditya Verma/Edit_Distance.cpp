//

class Solution {
public:
int dp[501][501];
int EditDistance(string word1, string word2,int n, int m) {
        if(n==0)return dp[n][m]=m;
        if(m==0)return dp[n][m]= n;
        
if(dp[n][m]!=-1)return dp[n][m];

        if(word1[n-1]==word2[m-1]){
            return dp[n][m] =EditDistance(word1, word2,n-1,m-1);
        }
        else{
           return dp[n][m]= 1+min(EditDistance(word1,word2,n,m-1),min(EditDistance(word1,word2,n-1,m),EditDistance(word1,word2,n-1,m-1)));
        } // For insertion: EditDistance(word1,word2,n,m-1), For Deletion: EditDistance(word1,word2,n-1,m), For Replacement: EditDistance(word1,word2,n-1,m-1)
    }


    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
memset(dp,-1,sizeof(dp));

         return EditDistance(word1,word2,n,m);
    }
};