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
    for (int i = 0; i < L; ++i) {
        switch (x[i]) {
            case '(': s.push(BRACKET_CUR);  break;
            case '[': s.push(BRACKET_SQU);  break;
            case '{': s.push(BRACKET_BRAC); break;
            case ')':
                if (s.top() == BRACKET_CUR)  { s.pop(); break; }
                goto finished;
            case ']':
                if (s.top() == BRACKET_SQU)  { s.pop(); break; }
                goto finished;
            case '}':
                if (s.top() == BRACKET_BRAC) { s.pop(); break; }
                goto finished;
        }
    }
    if (s.size() == 1) { cout << "Valid";   return 0; }
finished:
                       cout << "Invalid";
    return 0;
}
