#include <iostream>
#include <algorithm>
using namespace std;
struct Pt { long long x, y; } poly[1005];
long long cross(Pt O, Pt A, Pt B) { return (A.x - O.x)*(B.y - O.y) - (A.y - O.y)*
(B.x - O.x); }
bool onSeg(Pt A, Pt B, Pt P) {
return cross(A, B, P) == 0 && P.x >= min(A.x, B.x) && P.x <= max(A.x, B.x) &&
P.y >= min(A.y, B.y) && P.y <= max(A.y, B.y);
}
int main() {
int n, m;
if (!(cin >> n >> m)) return 0;
for (int i = 0; i < n; i++) cin >> poly[i].x >> poly[i].y;
while (m--) {
Pt P; cin >> P.x >> P.y;
bool bnd = false; int cnt = 0;
for (int i = 0; i < n; i++) {
Pt A = poly[i], B = poly[(i + 1) % n];
if (onSeg(A, B, P)) { bnd = true; break; }
if ((A.y <= P.y && P.y < B.y) || (B.y <= P.y && P.y < A.y)) {
double ix = A.x + (double)(P.y - A.y)*(B.x - A.x)/(B.y - A.y);
if (ix > P.x) cnt++;
}
}
if (bnd) cout << "BOUNDARY\n";
else cout << (cnt % 2 ? "INSIDE\n" : "OUTSIDE\n");
}
return 0;
}