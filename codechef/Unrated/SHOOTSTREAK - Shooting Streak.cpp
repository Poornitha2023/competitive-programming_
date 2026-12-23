#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>bh;
	   string s;
	   cin>>s;
	   int sc=0;
	   for(int i=0;i<n;i++){
	       if(s[i]=='1'){
	           if(i>0 && s[i-1]=='1'){
	               sc+=2;
	           }else{
	               sc+=1;
	           }
	       }
	   }
	   
	   cout<<sc<<endl;
	    
	}

}
