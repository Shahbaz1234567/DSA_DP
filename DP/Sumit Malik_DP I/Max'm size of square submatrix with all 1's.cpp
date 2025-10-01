// largest size of square submatrix with all 1's
#include<bits/stdc++.h>
using namespace std;
const int r=5;
const int c=6;
int result(int arr[r][c]){
	int r=arr.size();
int c=arr[0].size();
	int dp[r][c];
	int ans=0;
	
	for(int i=r-1;i>=0;i--){
		for(int j=c-1;j>=0;j--){
			if(i=r-1&&j=c-1)
			dp[i][j]=arr[i][j];
			else if(i=r-1){
			dp[i][j]=arr[i][j];	
			}
			else if(j=c-1){
			dp[i][j]=arr[i][j];	
			}
			else{
				if(arr[i][j]==0)
				d[i][j]=0;
				else{
				  int mn=min(d[i][j+1],d[i+1][j]);
				  mn=min(mn,d[i+1][j+1]);
				  dp[i][j]=mn+1;
				  
				  if(dp[i][j]>ans)//bcuz largest square
				  ans=d[i][j];
				}
			}
			
		}
	}
	return ans;
}


int main(){
int n=5,m=6;
//cin>>n>>m;
int arr[][6];
   for(int i=0;i<n;i++){
   	for(int j=0;j<m;j++)
   	cin>>arr[i][j];
   }	
	cout<<result(arr);
return 0;	
}
