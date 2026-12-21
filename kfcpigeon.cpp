/*HCI Final Contest 2026
Hwa Chong Institution, 27 November 2026
KFC Pigeon
Input file: standard input
Output file: standard output
Time limit: 2 seconds
Memory limit: 1024 megabytes
Pablo the Pigeon is very lonely. This is because all his friends were shot dead by the evil corporation
called KFP (P for Pigeon). Because Pablo is so lonely, he began coming up with a little game for himself.
In this town, there are N KFP stores, each with a certain height Hi. Pablo has been very busy flying in
between these stores trying to escape being shot. There are also M bidirectional roads connecting pairs
of KFP stores Ai and Bi. Pablo can fly between two stores if and only if there is a road connecting them.
He is also perfectly fine with revisiting stores and flying along the same road multiple times, since he has
nothing better to do. He realised that he really likes taking a path between stores with an interesting
property: the height of the next store is either strictly higher or strictly lower than the current store,
depending on his mood.
More specifically, Pablo likes to plan his flights using a string S consisting of the characters < and >. If
the i-th character of S is <, he wants the (i + 1)-th store he visits to be strictly taller than the i-th store.
Otherwise, if it is >, he wants the next store to be strictly shorter.
Pablo wants to know how long of a flight he can guarantee to complete, regardless of the sequence of <
and > he is given. In other words, find the maximum integer K such that, for every string S of length
K − 1 consisting only of < and >, there exists a sequence of K stores u1, u2, . . . , uK satisfying:
Every pair of consecutive stores is connected by a road.
If Si = <, then Hui+1 > Hui .
If Si = >, then Hui+1 < Hui .
Note that Pablo is allowed to revisit stores and use the same road multiple times.
Help Pablo determine the maximum possible value of K, and determine if this K ≥ N .
Input
The first line of input contains 2 space-separated integers — N and M .
The next line contains N space-separated integers, the array H.
The next M lines of input each contain 2 integers — the i-th of these lines contains Ai and Bi.
Output
Your output should consist of two lines.
On the first line, output 1 integer K, the maximum length of the path that satisfies the above property.
On the second line, output Yes if this K ≥ N and No otherwise.
Page 1 of 2
HCI Final Contest 2026
Hwa Chong Institution, 27 November 2026
Scoring
For all subtasks, it is guaranteed that:
• 1 ≤ N, M ≤ 200 000
• 1 ≤ Ai, Bi ≤ N
• 1 ≤ Hi ≤ 109
For all subtasks, if the first line of output is correct, you will receive 60% of the points. If the second line of
output is correct, you will receive 40% of the points. If both are correct, you will receive 100% of the points.
Note that even if you are only trying to get the points for the first or second line of output, you must still
follow the output format above.
Subtask Score Additional constraints
1 10 N ≤ 5.
2 14 Ai = Bi − 1, and Hi < Hi+1 for all 1 ≤ i < N .
3 31 Ai = Bi − 1
4 45 No additional constraints.
5 0 Sample test cases.
Example
standard input standard output
5 8
2 5 3 1 4
1 2
1 3
1 5
2 3
2 4
3 4
3 5
4 5
3
No
Note
It can be shown that for the sample test case, there exists a suitable path for any string S of length
K − 1 = 2. For example, the path node 1 to node 5 to node 4 satisfies the condition for the string <>.
p.s. i swear theyre feeding me pigeon
Page 2 of 2

Abridged Statement: */

#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, M; cin >> N >> M;
    vector<int> H(N); for (int i = 0; i < N; i++) cin >> H[i];
    vector<vector<int>> adj(N);
    for (int i = 0; i < M; i++) {
        int A, B; cin >> A >> B; A--; B--;
        adj[A].push_back(B);
        adj[B].push_back(A);
    }
    
}