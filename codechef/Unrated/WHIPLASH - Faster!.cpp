#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,s;
	    cin>>n>>s;
	    vector<int>d(n),a(n);
	    for(int i=0;i<n;i++){
	        cin>>d[i];
	    }
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    int fast=0;
	    bool poss=true;
	    for(int i=0;i<n;i++){
	        if(a[i]>3*d[i]){
	            poss=false;
	            break;
	        }
	        int need=(a[i]-d[i]+1)/2;
	        fast=max(fast,need);
	    }
	    if(!poss){
	        cout<<-1<<"\n";
	    }else{
	        cout<<s+4*fast<<"\n";
	    }
	}

}
