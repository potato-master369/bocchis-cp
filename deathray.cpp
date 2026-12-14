#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(){ 
	int n,q;
	cin>>n>>q;
	vector<int> l(n);
	priority_queue<int,vector<int>,greater<int>> pq;
	int d=0;
	for(int i=0;i<n;i++){
		cin>>l[i];
		pq.push(l[i]);
	}
	int dead=0;
	for (int i=0;i<q;i++){
		char ins;
		cin>>ins;
		if(ins == 'A'){
			int p;
			cin >> p;
			d += p;
			while(!pq.empty() and pq.top()<=d){
				pq.pop();
				dead++;
			} 
		}
		else{
			int d;
			cin>>d;
			if (pq.empty()){
				//do nothing;
			}
			else{
				int smallesthealth=pq.top();
				pq.pop();
				pq.push(smallesthealth + d);
			}
		}
	}
	cout<<dead;
}



