#include<bits/stdc++.h>
using namespace std;
int pal_sub(string s1,string s2,int n,int m){
//	int cnt=0;
        if(n==0||m==0){
            return 0;
            //cnt++;
        }
            
        if(s1[n-1]==s2[m-1]){
             return 1+pal_sub(s1,s2,n-1,m-1);
            //cnt++;
        }
        else{
             return max(pal_sub(s1,s2,m-1,n),pal_sub(s1,s2,m,n-1));
            //cnt++;
        }
        //return cnt;
    }
    /*
    int longestPalindrome(string s) {
        string str=s;
        reverse(str.begin(),str.end());
        
        int n=s.size(),m=str.size();
        
        if(n==0||m==0)
            return 0;
        
        return pal_sub(s,str,n,m);
    }
   */ 
    int main(){
    	int t;
    	cin>>t;
       while(t--)
	   {
	      string s;
    	//string s="GEEKSFORGEEKS";
    	cin>>s;
	//	cin>>str;
    	///////////////////////////////
    	// Longest Palindromic subsequence
    	string str=s;
        reverse(str.begin(),str.end());
        
        int n=s.size(),m=str.size();// only these part...other part is Longest Common subsequence
       ////////////////////////////////////////// 
        
        
        	///////////////////////////////
    	// Longest Repeating subsequence
    	  string lrs=s;
    	  int p=lrs.size();
    	
    	
    	
    	////////////////////////////////////
        
         int t=pal_sub(s,str,n,m);
         cout<<t;
        //cout<< pal_sub(s,lrs,n,p);   	// Longest Repeating subsequence

         
    	
    	//cout<<longestPalindrome(s)<<endl;
     }
	}
