#include <bits/stdc++.h>
using namespace std;
#define int long long
#define PUSH 0
#define STORE 1
#define LOAD 2
#define PLUS 3
#define TIMES 4
#define IFZERO 5
#define DONE 6

signed main(void) {
  int n; cin >> n;
  int reg = 0, eip = 0, eax;
  stack<int> s;
  vector<pair<int, int>> inst(n);
  for (int i = 0; i < n; ++i) {
    string tmp; cin >> tmp;
    if (tmp == "PUSH") {
      inst[i].first = PUSH;
      cin >> inst[i].second;
    } else if (tmp == "STORE")
	   inst[i].first = STORE;
    else if (tmp == "LOAD")
	    inst[i].first = LOAD;
    else if (tmp == "PLUS")
	    inst[i].first = PLUS;
    else if (tmp == "TIMES")
	    inst[i].first = TIMES;
    else if (tmp == "IFZERO") {
      inst[i].first = IFZERO;
      cin >> inst[i].second;
    }
    else if (tmp == "DONE")
	    inst[i].first = DONE;
  }
  while (true) {
          switch (inst[eip].first) {
		  case PUSH:
			  s.push(inst[eip].second);
			  break;
		  case STORE:
			  reg = s.top();
			  s.pop();
			  break;
		  case LOAD:
			  s.push(reg);
			  break;
		  case PLUS:
			  eax = s.top();
			  s.pop();
			  eax += s.top();
			  s.pop();
			  s.push(eax);
			  break;
		  case TIMES:
			  eax =s.top();
			  s.pop();
			  eax *= s.top();
			  s.pop();
			  s.push(eax);
			  break;
		  case IFZERO:
			  eax = s.top();
			  s.pop();
			  if (eax == 0) {
				  eip = inst[eip].second;
				  continue;
			  }
			  break;
		  case DONE:
			  cout << s.top();
			  return 0;
	  }
	  ++eip;
  }
}
