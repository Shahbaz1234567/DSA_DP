/* GFG: https://www.geeksforgeeks.org/problems/print-all-lcs-sequences3413/1

You are given two strings s1 and s2. Your task is to print all distinct longest common subsequences in lexicographical order.

Note: A subsequence is derived from another string by deleting some or none of the elements without changing the order of the remaining elements.

Examples:

Input: s1 = "abaaa", s2 = "baabaca"
Output: ["aaaa", "abaa", "baaa"]
Explanation: Length of lcs is 4, in lexicographical order they are "aaaa", "abaa", "baaa".

*/


#include<bits/stdc++.h>
using namespace std;

string t[1001][1001];

string longestsub(string &s1,string &s2,int n,int m){
	if (n == 0 || m == 0)
		return t[n][m] = "";
	if (t[n][m] != "-1")
		return t[n][m];



	if (s1[n-1] == s2[m-1]){
		string lcs = longestsub(s1,s2,n-1,m-1);
		lcs.push_back(s1[n-1]);
		 t[n][m] = lcs;
	}
	else if (s1[n-1] != s2[m-1]){
		string l1 = longestsub(s1,s2,n-1,m);
		string l2 = longestsub(s1,s2,n,m-1);
		if (l1.length() >= l2.length())
			 t[n][m] = l1;
		else if (l1.length() < l2.length())
		   t[n][m] = l2;
	}
    return t[n][m];
}



string findLCS(string &s1, string &s2, int n, int m){
	// Write your code here.
	for (int i = 0; i < 1001; i++) {
    for (int j = 0; j < 1001; j++) {
        t[i][j] = "-1";
    }
}
	string ans=longestsub(s1,s2,n,m);
	return ans;
}

int main(){
    string s1,s2;
    cin>>s1>>s2;

    int n=s1.size();
    int m=s2.size();

   
    cout<<findLCS(s1,s2,n,m);
return 0;    
}
