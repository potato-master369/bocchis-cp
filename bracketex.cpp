#include <bits/stdc++.h>

using namespace std;
#define BRACKET_NULL ' '
#define BRACKET_CUR  '('
#define BRACKET_SQU  '['
#define BRACKET_BRAC '{'

int main() {
	long long L;
	string x;
	cin >> L;
	cin >> x;
	stack<char> s;
	s.push(BRACKET_NULL);
	bool valid = true;
	for (int i = 0; i < L; ++i) {
		switch (x[i]) {
			case '(':
				s.push(BRACKET_CUR);
				break;
			case '[':
				s.push(BRACKET_SQU);
				break;
			case '{':
				s.push(BRACKET_BRAC);
				break;
			case ')':
				if (!s.empty() && s.top() == BRACKET_CUR) {
					s.pop();
				} else {
					goto finished;
				}
				break;
			case ']':
				if (!s.empty() && s.top() == BRACKET_SQU) {
					s.pop();
				} else {
					goto finished;
				}
				break;
			case '}':
				if (!s.empty() && s.top() == BRACKET_BRAC) {
					s.pop();
				} else {
					goto finished;
				}
				break;			
		}
	}
	if (s.top() == BRACKET_NULL && s.size() == 1 && valid) {
		cout << "Valid";
	} else {
		cout << "Invalid";
	}
	return 0;
finished:
	valid = false;
}
