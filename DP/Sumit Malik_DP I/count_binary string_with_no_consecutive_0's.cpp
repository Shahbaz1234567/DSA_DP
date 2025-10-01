#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	/*
	int dp0[n+1],dp1[n+1];
	
	dp0[1]=1;
	dp1[1]=1;
	
	for(int i=2;i<=n;i++){
		dp0[i]=dp1[i-1];
		dp1[i]=dp0[i-1]+dp1[i-1];
	}
	cout<<dp0[n]+dp1[n];
	
	
	
	// 2nd method
	int oczeros=1;
	int ocones=1;
	
	for(int i=2;i<=n;i++){
		int newczeros=ocones;
		int newcones=oczeros+ocones;
		
	  oczeros=newczeros;
	  ocones=newcones;
	}
	cout<<oczeros+ocones;
	
	*/
	// 3rd method using 2d;
	int dp[2][n+1];
	
	dp[0][1]=1;
	dp[1][1]=1;
	
	for(int i=2;i<=n;i++){
		dp[0][i]=dp[1][i-1];
		dp[1][i]=dp[0][i-1]+dp[1][i-1];
	}
	cout<<dp[0][n]+dp[1][n];
return 0;	
}
