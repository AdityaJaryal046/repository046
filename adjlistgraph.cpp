#include <bits/stdc++.h>
using namespace std ;

class graph {
public : 
    vector<vector<pair<int,int>>> adj;
    int vertices ;

    graph(int vertices){
        this->vertices = vertices;
        adj.resize(vertices);
    }
    void addedge(int u , int v , bool directed,int weight = 1 ){
        adj[u].push_back(make_pair(v,weight));
        if(directed ==0){
            adj[v].push_back(make_pair(u,weight));
        }
}
    void printadjlist(){
        int node = 0 ;
        for(vector<vector<pair<int,int>>>::iterator i = adj.begin(); i != adj.end() ; i++){
            vector<pair<int,int>> vertice = *i  ;
            cout << node << "-> [" ; 
            for(vector<pair<int,int>>::iterator j = vertice.begin(); j != vertice.end();j++){
                pair<int,int> neighbournode = *j;
                cout << neighbournode.first << " ";
            }
            cout << "]\n";
            node++;

        }
    }
};

int main (){
    int V = 4;
    graph g(V);
    g.addedge(2,3,0);
    g.addedge(1,0,1);

    g.printadjlist();
}

