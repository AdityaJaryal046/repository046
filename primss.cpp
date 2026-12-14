#include <bits/stdc++.h>
using namespace std;
* PROBLEM: Standard Minimum Spanning Tree (Prim's Algorithm)
 * ============================================================================
 * DIFFICULTY: Rating 1200 - 1400 (Codeforces)
 * 
 * PROBLEM STATEMENT:
 * Given a connected, undirected weighted graph with V vertices and E edges,
 * find the total weight of the Minimum Spanning Tree (MST) that connects all
 * vertices together without any cycles.
 * 
 * INPUT FORMAT:
 * First line contains V (number of vertices) and E (number of edges).
 * Next E lines contain three integers u, v, w representing an edge between u and v
 * with weight w (1-based indexing).
 * 
 * OUTPUT FORMAT:
 * Print a single integer representing the total minimum weight of the MST.
 * 
 * CONSTRAINTS:
 * 1 <= V <= 200,000
 * 1 <= E <= 200,000
 * 1 <= w <= 1,000,000,000
 * ============================================================================
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

typedef long long ll;
typedef pair<ll, int> pli; // {weight, node}

ll primStandardMST(int V, const vector<vector<pair<int, ll>>>& adj) {
    // visited[u] tracks whether vertex u is already in the growing MST
    vector<bool> visited(V + 1, false);
    
    // Min-heap priority queue storing pairs of {edge_weight, node}
    priority_queue<pli, vector<pli>, greater<pli>> pq;

    ll total_mst_weight = 0;
    int visited_count = 0;

    // Start Prim's algorithm arbitrarily from vertex 1
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [w, u] = pq.top();
        pq.pop();

        // If the node is already part of the MST, skip it
        if (visited[u]) continue;

        // Add node u to the MST
        visited[u] = true;
        total_mst_weight += w;
        visited_count++;

        // Explore all adjacent edges of vertex u
        for (const auto& edge : adj[u]) {
            int v = edge.first;
            ll weight = edge.second;

            // Push neighbor to heap if it is not yet in the MST
            if (!visited[v]) {
                pq.push({weight, v});
            }
        }
    }

    // Return total weight if all vertices are connected, else return -1
    return (visited_count == V) ? total_mst_weight : -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int V, E;
    if (!(cin >> V >> E)) return 0;

    vector<vector<pair<int, ll>>> adj(V + 1);
    for (int i = 0; i < E; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    cout << primStandardMST(V, adj) << "\n";
    return 0;
}











* PROBLEM: Min Cost to Connect All Points (Dense Graph Prim's Optimization)
 * ============================================================================
 * DIFFICULTY: Rating 1500 - 1600 (Codeforces)
 * 
 * PROBLEM STATEMENT:
 * You are given N 2D points on a plane. The cost to build a direct network link
 * between point i (x_i, y_i) and point j (x_j, y_j) is the Manhattan Distance:
 * cost(i, j) = |x_i - x_j| + |y_i - y_j|
 * 
 * Calculate the minimum total cost to connect all N points such that there is
 * a path between any pair of points.
 * 
 * INPUT FORMAT:
 * First line contains N (number of points).
 * Next N lines contain two integers x_i, y_i (coordinates of point i).
 * 
 * OUTPUT FORMAT:
 * Print the minimum cost to make all points connected.
 * 
 * CONSTRAINTS:
 * 1 <= N <= 3000
 * -10^6 <= x_i, y_i <= 10^6
 * ============================================================================
 */

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

typedef long long ll;

const ll INF = 1e18;

struct Point {
    ll x, y;
};

ll manhattanDistance(const Point& a, const Point& b) {
    return abs(a.x - b.x) + abs(a.y - b.y);
}

// Optimized Prim's O(V^2) for dense complete graphs without priority queue
ll primDenseGraphMST(int N, const vector<Point>& points) {
    vector<bool> in_mst(N, false);
    // min_edge[i] stores the minimum cost to connect node i to the current MST
    vector<ll> min_edge(N, INF);

    ll total_cost = 0;
    min_edge[0] = 0; // Start with node 0 at cost 0

    for (int step = 0; step < N; step++) {
        int u = -1;

        // Pick the unvisited vertex with the minimum edge weight to the current MST
        for (int i = 0; i < N; i++) {
            if (!in_mst[i] && (u == -1 || min_edge[i] < min_edge[u])) {
                u = i;
            }
        }

        in_mst[u] = true;
        total_cost += min_edge[u];

        // Update the minimum distance from node u to all other unvisited vertices
        for (int v = 0; v < N; v++) {
            if (!in_mst[v]) {
                ll dist = manhattanDistance(points[u], points[v]);
                if (dist < min_edge[v]) {
                    min_edge[v] = dist;
                }
            }
        }
    }

    return total_cost;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<Point> points(N);
    for (int i = 0; i < N; i++) {
        cin >> points[i].x >> points[i].y;
    }

    cout << primDenseGraphMST(N, points) << "\n";
    return 0;
}











* ============================================================================
 * PROBLEM: Maximum Spanning Tree
 * ============================================================================
 * DIFFICULTY: Rating 1300 - 1500 (Codeforces)
 * 
 * PROBLEM STATEMENT:
 * You are given an undirected connected graph with V vertices and E weighted edges.
 * Construct a Spanning Tree connecting all vertices such that the sum of edge
 * weights in the tree is MAXIMIZED.
 * 
 * INPUT FORMAT:
 * First line contains V and E.
 * Next E lines contain u, v, w representing an edge between u and v with weight w.
 * 
 * OUTPUT FORMAT:
 * Print the maximum total weight of the constructed Spanning Tree.
 * ============================================================================
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

typedef long long ll;
typedef pair<ll, int> pli; // {weight, node}

ll primMaxSpanningTree(int V, const vector<vector<pair<int, ll>>>& adj) {
    vector<bool> visited(V + 1, false);
    
    // Default priority_queue is a MAX-HEAP in C++ (extracts largest weight first)
    priority_queue<pli> max_pq;

    ll total_max_weight = 0;

    // Start Prim's algorithm from vertex 1
    max_pq.push({0, 1});

    while (!max_pq.empty()) {
        auto [w, u] = max_pq.top();
        max_pq.pop();

        if (visited[u]) continue;

        visited[u] = true;
        total_max_weight += w;

        for (const auto& edge : adj[u]) {
            int v = edge.first;
            ll weight = edge.second;

            if (!visited[v]) {
                max_pq.push({weight, v}); // Max-heap will select the highest weight edge
            }
        }
    }

    return total_max_weight;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int V, E;
    if (!(cin >> V >> E)) return 0;

    vector<vector<pair<int, ll>>> adj(V + 1);
    for (int i = 0; i < E; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    cout << primMaxSpanningTree(V, adj) << "\n";
    return 0;










/ * PROBLEM: Powering Cities (Super-Node Graph Transformation)
 * ============================================================================
 * DIFFICULTY: Rating 1600 - 1700 (Codeforces)
 * 
 * PROBLEM STATEMENT:
 * There are N cities. City i can get electricity in two ways:
 * 1. Build a local power station in city i at cost C_i.
 * 2. Connect city i to city j via a power cable at cost K_i + K_j times Manhattan distance.
 * 
 * Find the minimum cost to supply power to all N cities.
 * 
 * GRAPH TRANSFORMATION TRICK:
 * Create a dummy Super-Node (Node 0).
 * Connect Node 0 to every City i with an edge weight of C_i (building a power plant).
 * Running standard Prim's MST on this (N + 1) node graph solves both decisions simultaneously.
 * ============================================================================
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

typedef long long ll;
typedef pair<ll, int> pli;

struct City {
    ll x, y;
};

ll primSuperNodeMST(int N, const vector<ll>& C, const vector<ll>& K, const vector<City>& cities) {
    int V = N + 1; // Node 0 is Super-Node, Nodes 1..N are cities
    vector<bool> in_mst(V, false);
    priority_queue<pli, vector<pli>, greater<pli>> pq;

    ll total_min_cost = 0;

    // Start from Super-Node 0
    pq.push({0, 0});

    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();

        if (in_mst[u]) continue;

        in_mst[u] = true;
        total_min_cost += cost;

        if (u == 0) {
            // Edges from Super-Node 0 to all cities i (building local power plants)
            for (int i = 1; i <= N; i++) {
                if (!in_mst[i]) {
                    pq.push({C[i], i});
                }
            }
        } else {
            // Edges between City u and all other City v
            for (int v = 1; v <= N; v++) {
                if (!in_mst[v]) {
                    ll manhattan = abs(cities[u].x - cities[v].x) + abs(cities[u].y - cities[v].y);
                    ll wire_cost = (K[u] + K[v]) * manhattan;
                    pq.push({wire_cost, v});
                }
            }
        }
    }

    return total_min_cost;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<City> cities(N + 1);
    for (int i = 1; i <= N; i++) cin >> cities[i].x >> cities[i].y;

    vector<ll> C(N + 1), K(N + 1);
    for (int i = 1; i <= N; i++) cin >> C[i];
    for (int i = 1; i <= N; i++) cin >> K[i];

    cout << primSuperNodeMST(N, C, K, cities) << "\n";
    return 0;
}









/*
 * ============================================================================
 * PROBLEM: Minimax Path / Minimum Risk Path via Prim's Bottleneck Tree
 * ============================================================================
 * DIFFICULTY: Rating 1500 - 1600 (Codeforces)
 * 
 * PROBLEM STATEMENT:
 * Given a connected weighted graph with V vertices, find a path from start_node
 * to target_node such that the MAXIMUM edge weight encountered on the path
 * is as SMALL as possible (minimize maximum hazard/risk).
 * 
 * ALGORITHMIC PRINCIPLE:
 * The unique path between any two nodes inside an MST generated by Prim's
 * algorithm minimizes the maximum edge weight on the path between those two nodes.
 * ============================================================================
 */

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

typedef long long ll;
typedef pair<ll, int> pli;

ll primBottleneckPath(int start_node, int target_node, int V, const vector<vector<pair<int, ll>>>& adj) {
    // max_risk[i] stores the minimum required maximum edge weight to reach node i from start_node
    vector<ll> max_risk(V + 1, 1e18);
    vector<bool> in_mst(V + 1, false);

    priority_queue<pli, vector<pli>, greater<pli>> pq;

    max_risk[start_node] = 0;
    pq.push({0, start_node});

    while (!pq.empty()) {
        auto [current_max_risk, u] = pq.top();
        pq.pop();

        if (in_mst[u]) continue;
        in_mst[u] = true;

        // Early stopping if we reached the target node
        if (u == target_node) return current_max_risk;

        for (const auto& edge : adj[u]) {
            int v = edge.first;
            ll weight = edge.second;

            // The bottleneck risk to reach neighbor v via node u
            ll new_bottleneck = max(current_max_risk, weight);

            if (!in_mst[v] && new_bottleneck < max_risk[v]) {
                max_risk[v] = new_bottleneck;
                pq.push({new_bottleneck, v});
            }
        }
    }

    return max_risk[target_node];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int V, E, S, T;
    if (!(cin >> V >> E >> S >> T)) return 0;

    vector<vector<pair<int, ll>>> adj(V + 1);
    for (int i = 0; i < E; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    cout << primBottleneckPath(S, T, V, adj) << "\n";
    return 0;
}