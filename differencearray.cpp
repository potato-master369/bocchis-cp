#include <bits/stdc++.h>
using namespace std;
#define int long long 
int32_t main(){ 
	// fast input output: 
	ios::sync_with_stdio(false);
	cin.tie(0);
/*
A        0 3  1 4  1 5 9  2 6
D(A)     0 3 -2 3 -3 4 4 -7 4
range add +7 to [l = 2, r = 6]
D(A)     0 3 (5) 3 -3 4 4 (-14) 4
Take prefix sum: 
P(D) = A 0 3 8 11 8 12 16 2 6 
*/
	int n, u; cin>> n >> u;
	int a[n+2], d[n+2];
	a[0]=0, d[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=a[i] - a[i-1];
	}
	while(u--){
		int l, r, v;
		cin>>l>>r>>v;
		d[l] += v;
		d[r+1] -= v;
	}
	for (int i=1;i<=n;i++){
		a[i] = a[i-1] + d[i];
		cout<<a[i]<<" ";
	}
}


