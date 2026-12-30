#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a;
	    cin>>a;
	    int x;
	    cin>>x;
	 
	    vector<long long>arr(a);
	    long long s=0;
	    for(int i=0;i<a;i++){
	        cin>>arr[i];
	        s+=arr[i];
	    }
	    long long d=x-s;
	    int cnt=0;
	    for(int i=0;i<a;i++){
	        if(arr[i]==d){
	            cnt++;
	        }
	    }
	    if(cnt==1){
	        cout<<"YES"<<endl;
	    }else{
	        cout<<"NO"<<endl;
	    }
	}
	

}
