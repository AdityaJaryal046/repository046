#include <bits/stdc++.h>
using namespace std;

class graph{
    public :
    vector<vector<pair<int , int >>> adj ;
    int vertices ;
    graph(int vertices){
        this->vertices = vertices ;
        adj.resize(vertices);
    }
    void addedges(int u , int v , int weight , bool directed){
        adj[u].push_back(make_pair(v , weight));
        if(directed==0){
            adj[v].push_back(make_pair(u,weight));
        }
    }

    void printadjlist(){
        int node = 0 ;
        for(vector<vector<pair<int,int>>>::iterator i = adj.begin();i != adj.end(); i++){
            cout << "node" << node << "-> [";
            vector<pair<int,int>> vertice = *i;
            for(vector<pair<int,int>>::iterator j = vertice.begin(); j != vertice.end();j++){
                pair<int,int> neighbournode = *j;
                cout << "(" << neighbournode.first << ", w:" << neighbournode.second << ")";
            }
            cout << "]\n" ;
            node ++ ;
        }
    }

    void dijistra(int src){
        vector<int> dist(vertices,INT_MAX);
        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq ;
        dist[src] = 0;
        pq.push(make_pair(0,src));

        while(!pq.empty()){
            
        pair<int,int> current = pq.top();
        pq.pop();

        int currentdist = current.first;
        int u = current.second;

        if(currentdist > dist[u]){
            continue;
        }

        for(vector<pair<int,int>>::iterator i = adj[u].begin() ; i != adj[u].end();i++){
            pair<int,int> neighbournodes = *i;
            int v = neighbournodes.first;
            int weight = neighbournodes.second;

            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push(make_pair(dist[v], v)); 
            }
        }

    }

    cout << "\n--- Shortest Distances from Source Node " << src << " ---\n";
    for (int i = 0; i < vertices; i++) {
        if (dist[i] == INT_MAX) {
            cout << "Node " << i << " : Unreachable\n";
        } else {
            cout << "Node " << i << " : " << dist[i] << "\n";
        }
    }
}



};
int main (){
    int V = 4;
    graph g(V);
    g.addedges(2,3,5,0);
    g.addedges(0,2,5,1);
    

    g.printadjlist();
    g.dijistra(0);
}