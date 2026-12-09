#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<int>a(n),b(m);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }for(int i=0;i<m;i++){
	        cin>>b[i];
	    }
	    sort(a.begin(),a.end());
	    sort(b.begin(),b.end(),greater<int>());
	    vector<long long>pre(m+1,0);
	    for(int i=0;i<m;i++){
	        pre[i+1]=pre[i]+b[i];
	    }
	    int ans=m+1;
	    for(int i=1;i<=m;i++){
	        if(pre[i]>=n){
	            ans=i;
	            break;
	        }
	    }
	    for(int i=0;i<m;i++){
	        int cnt=std::upper_bound(a.begin(), a.end(),b[i])-a.begin();
	        int rem=n-cnt;
	        int l=0,r=m-1;
	        int best=m;
	        while(l<=r){
	            int mid=(l+r)/2;
	            long long sum;
	            if(mid<=i){
	                sum=pre[mid];
	            }
	            else{
	                sum=pre[mid+1]-b[i];
	            }
	            if(sum>=rem){
	                best=mid;
	                r=mid-1;
	            }else{
	                l=mid+1;
	            }
	        }
	        if(best<m){
	            ans=min(ans,best+1);
	        }
	    }
	    if(ans==m+1){
	        cout<<-1<<endl;
	    }else{
	        cout<<ans<<endl;
	    }
	}

}
