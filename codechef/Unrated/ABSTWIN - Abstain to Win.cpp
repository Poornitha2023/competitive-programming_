#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int a;
	cin>>a;
	while(a--){
	    int n;
	    cin>>n;
	    vector<int>bh(n+1);
	    vector<int>p(n+1,0);
	    for(int i=1;i<=n;i++){
	        cin>>bh[i];
	        p[bh[i]]++;
	    }
	    int mx=0,cnt=0;
	    for(int i=1;i<=n;i++){
	       mx=max(mx,p[i]);
	    }
	    for(int i=1;i<=n;i++){
	        if(p[i]==mx){
	            cnt++;
	        }
	    }
	    int ans=0;
	    if(cnt==1){
	        ans=1;
	    }else if(cnt==2){
	        for(int i=1;i<=n;i++){
	            if(p[i]==mx&& p[bh[i]]==mx){
	                ans++;
	            }
	        }
	    }
	    cout<<ans<<endl;
	}

}
