#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int a[n],freq[n+1]={0};
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        freq[a[i]]++;
	    }
	    int ans=0,si=0;
	    for(int i=1;i<=n;i++){
	        if(freq[i]>=2){
	            ans+=freq[i];
	        }else if(freq[i]==1){
	            si++;
	        }
	    }
	    ans+=min(2,si);
	    cout<<ans<<"\n";
	    
	    
	    
	    
	    }

}
