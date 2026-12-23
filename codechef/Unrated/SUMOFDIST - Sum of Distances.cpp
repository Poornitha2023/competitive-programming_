#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,d;
	    cin>>a>>b>>d;
	    int l=abs(a-b);
	    if(d<l){
	        cout<<0<<endl;
	    }
	    else if(d==l){
	        cout<<1+l<<endl;
	    }
	    else if((d-l)%2==0){
	        cout<<2<<endl;
	    }
	        else{
	        cout<<0<<endl;
	    }
	    
	}

}
