// Longest Increasing Subsequneces
#include<bits/stdc++.h>
using namespace std;

int LIS(int arr[],int n){
	int lis[n];
	lis[0]=1;
	for(int i=1;i<n;i++){
		lis[i]=1;
		for(int j=0;j<i;j++){
			if(arr[j]<arr[i])
			lis[i]=max(lis[i],lis[j]+1);
		}
	}
	
	int res=lis[0];
	for(int i=1;i<n;i++){
		
		res=max(res,lis[i]);
	}
	return res;
}
/*

    int celing(int tail[],int s,int e,int x){
        while(e>s){
        int mid=s+(e-s)/2;
            if(tail[mid]<x)
                s=mid+1;
            else e=mid;
        }
        return e;
        
    }
        
    int lengthOfLIS(vector<int>& nums) {
         int n=nums.size();
        int tail[n];
        int len=1;
         tail[0]=nums[0];
        
        for(int i=1;i<n;i++){
            if(tail[len-1]<nums[i])
                tail[len]=nums[i],len++;
            else{
                int idx=celing(tail,0,len-1,nums[i]);// instead of using ceiling fun use this-> int idx=lower_bound(tail.begin(),tail.end(),nums[i]))
                tail[idx]=nums[i];
            }
        }
        return len;


*/
int main(){
	int t;
	cin>>t;
	while(t--){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
cin>>arr[i];

cout<<LIS(arr,n);
}
return 0;
	
}
