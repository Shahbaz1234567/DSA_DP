#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	
	int oczeros=1;
	int ocones=1;
	
	for(int i=2;i<=n;i++){
		int newczeros=ocones;
		int newcones=oczeros+ocones;
		
	  oczeros=newczeros;
	  ocones=newcones;
	}
	int total=oczeros+ocones;
	
	cout<<total*total;
	
}
