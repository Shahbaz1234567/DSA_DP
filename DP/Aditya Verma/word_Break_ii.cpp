//https://leetcode.com/problems/word-break-ii/

// Recursive approach:

/*

class Solution {
public:

vector<string>ans;
unordered_set<string>st;

void solve(string s, int n, int i,string currSentence){
    if(i>=n){
     ans.push_back(currSentence);
     return;
    }

    for(int j=i;j<n;j++){
        string temp=s.substr(i,j-i+1);
        if(st.count(temp)){
           removeFirstSentence=currSentence;
            if(!currSentence.empty()){
                 currSentence+=" ";
            }
            currSentence+=temp;
            solve(s,n,j+1,currSentence);
           currSentence=removeFirstSentence;// backtrack: currSentence firse khali ho gaya

        }
    }
}
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();

        for(auto x:wordDict){
            st.insert(x);
        }
string currSentence="";
        solve(s,n,0,currSentence);
        return ans;

    }
};


*/

// Memoized approach
class Solution {
public:
    unordered_set<string> st;
    unordered_map<int, vector<string>> memo;
    
    vector<string> solve(string& s, int i) {
        if (i >= s.size()) {
            return {""};  // Empty string for base case
        }
        
        if (memo.count(i)) {
            return memo[i];
        }
        
        vector<string> result;
        
        for (int j = i; j < s.size(); j++) {
            string temp = s.substr(i, j - i + 1);
            if (st.count(temp)) {
                vector<string> suffixes = solve(s, j + 1);
                for (string suffix : suffixes) {
                    if (suffix.empty()) {
                        result.push_back(temp);
                    } else {
                        result.push_back(temp + " " + suffix);
                    }
                }
            }
        }
        
        return memo[i] = result;
    }
    
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        st.clear();
        memo.clear();
        
        for (auto x : wordDict) {
            st.insert(x);
        }
        
        return solve(s, 0);
    }
};