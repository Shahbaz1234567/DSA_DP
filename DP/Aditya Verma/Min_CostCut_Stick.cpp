// Leetcode ----- 1547. Minimum Cost to Cut a Stick
#include<bits/stdc++.h>
using namespace std;

 int dp[103][103];

int solve(vector<int>& cuts,int l, int r){
    if(r-l<2) return 0;
if(dp[r][l]!=-1)return dp[r][l];

    int res=INT_MAX;
    for(int i=l+1;i<=r-1;i++){
    int cost=(cuts[r]-cuts[l])+solve(cuts,l,i)+solve(cuts,i,r);
    res=min(res,cost);
    }
    return dp[r][l]=res;
}

    int minCost(int n, vector<int>& cuts) {
        sort(cuts.begin(),cuts.end());
        cuts.insert(cuts.begin(),0);
        cuts.push_back(n);

        return solve(cuts,0,cuts.size()-1);
    }


int main(){
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    // vector<int>cuts(n-2);

    // for(int i=0;i<n;i++)
    // cin>>cuts[i];
    string line;
    getline(cin, line); // consume leftover newline after n
    getline(cin, line); // read the rest of the line with cuts
    stringstream ss(line);
    vector<int> cuts;
    int x;
    while(ss>>x){
        cuts.push_back(x);
    }
memset(dp,-1,sizeof(dp));

int ans=minCost(n,cuts);
    cout<<ans<<"\n";
}    
return 0;    
}    

//   Tabulation ----- Bottom UP -------------------

#include <bits/stdc++.h>
using namespace std;

// Bottom-up DP approach
int minCost(int n, vector<int>& cuts) {
    cuts.insert(cuts.begin(),0);
    cuts.push_back(n);
    sort(cuts.begin(), cuts.end());
    int m = cuts.size();
    vector<vector<int>> dp(m, vector<int>(m, 0));

    // len is the interval length
    for (int len = 2; len < m; ++len) { // ye loop pure length ke scale ke measure ke liye hai
        for (int i = 0; i + len < m; ++i) { // iss loop se transeverse karenge ---chhote chhote jo stick kate hai uspe
            int j = i + len;  // ye r(right side of that piece of stick) ki tarah behave karega
            dp[i][j] = INT_MAX;
            for (int k = i + 1; k < j; ++k) { // iss loop se cut karenge l+1(jo kata hua small piece hoga uske rightside se) se le kar r-1(jo kata hua small piece hoga uske leftside tak) tak
                dp[i][j] = min(dp[i][j],
                    cuts[j] - cuts[i] + dp[i][k] + dp[k][j]);
            }
        }
    }
    return dp[0][m - 1];
}

int main(){
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        int n;
        cin >> n;
        string line;
        getline(cin, line); // consume leftover newline after n
        getline(cin, line); // read the rest of the line with cuts
        stringstream ss(line);
        vector<int> cuts;
        int x;
        while(ss >> x){
            cuts.push_back(x);
        }
        int ans = minCost(n, cuts);
        cout << ans << "\n";
    }
    return 0;    
}