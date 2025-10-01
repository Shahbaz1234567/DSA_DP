// Minimum subset Sum
#include<bits/stdc++.h>
using namespace std;

int Min_Sub_diff(vector<int>v){
    int n=v.size(),sum=0;
    for(int i=0;i<n;i++)
    sum+=v[i];
  
  int dp[n+1][sum+1];
  
  for(int i=0;i<n+1;i++){
      for(int j=0;j<sum+1;j++){
          if(j==0)dp[i][j]=1;
          if(i==0)dp[i][j]=0;
      }
  }
  
  for(int i=1;i<n+1;i++){
      for(int j=1;j<sum+1;j++){
          if(v[i-1]<=j)
          dp[i][j]=(dp[i-1][j-v[i-1]]||dp[i-1][j]);
  
          else
          dp[i][j]=dp[i-1][j];
      }
  }
  
//   int hsum=sum/2;
//   vector<int>temp;
//   for(int i=0;i<=hsum;i++)
//   if(dp[n][i]==1)
//   temp.push_back(i);
 
  
//   int mn=INT_MAX;
//   for(int i=0;i<temp.size();i++){
//     mn=min(mn,abs(sum-2*temp[i]));
//   }
//   return mn;
int hsum=sum/2;
int mn=INT_MAX;
for(int i=0;i<hsum+1;i++){
    if(dp[n][i]==1){
        mn=min(mn,abs(sum-2*i));
    }
}
return mn;
}

int main(){
    int t;
    cin>>t;
    while(t--){
                    int n;
                cin>>n;
                vector<int>v(n);
            for(int i=0;i<n;i++){
                cin>>v[i];
            }
            //int result=Min_Sub_diff(v);
           cout<<Min_Sub_diff(v)<<"\n";
        //    vector<int>res=Min_Sub_diff(v);
        //    for(auto x:res)
        //    cout<<x<<"\n";
}
return 0; 
}














/*int minDifference(int arr[], int n)  { 
    int sum = 0;
    for(int i = 0; i<n; i++) sum+=arr[i];
    int t[n+1][sum+1];
    //Initializing Subset Sum Table
    for(int i = 0; i<n+1; i++){
        for(int j = 0; j<sum+1; j++){
// If there is no element in the array, no subset sum is possible except one case when sum=0
            if(i == 0) t[i][j] = 0; 
            if(j==0) t[i][j] = 1;//Sum zero is possible for every array size
        }
    }
    //Filling up the table
    for(int i = 1; i<n+1; i++){
        for(int j = 1; j<sum+1; j++){
            if(arr[i-1] <= j){
                t[i][j] = (t[i-1][j-arr[i-1]] || t[i-1][j]);
            }
            else{
                t[i][j] = t[i-1][j];
            }
        }
    }
    int ans = INT_MAX;
//All the subset sum which is possible for this n sized array will have true value in table in nth row
    for(int j = 0; j<sum+1; j++)//Iterating last row where the sum exists
    {
// abs(sum - 2*(subset_sum) will give subset sum difference
        if(t[n][j] == 1) ans = min(ans, abs(sum - 2*j));
    }
    return ans;

*/    