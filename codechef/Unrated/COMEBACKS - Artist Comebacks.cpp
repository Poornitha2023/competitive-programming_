#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    
	    int a[105];
	    bool visited[105]={false};
	    int ans=0;
	    
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    for(int i=0;i<n;i++){
	        if(i>0 && a[i]!=a[i-1] & visited[a[i]]){
	            ans++;
	        }
	        visited[a[i]]=true;
	    }
	    cout<<ans<<"\n";
	}


}
