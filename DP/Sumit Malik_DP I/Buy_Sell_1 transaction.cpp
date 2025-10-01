#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int arr[n];
		for(int i=0;i<n;i++)
		cin>>arr[i];
		
		int blp=INT_MAX;// best least prices or max least prices
		
		int omp=0;//overll max profit
		int pr=0;//profit
		
		for(int i=0;i<n;i++){
			if(arr[i]<blp)
			blp=arr[i];
			
			pr=arr[i]-blp;// count prices of every point
			
			if(omp<pr)
			omp=pr;
		}
	 cout<<omp<<endl;	
	}
}
