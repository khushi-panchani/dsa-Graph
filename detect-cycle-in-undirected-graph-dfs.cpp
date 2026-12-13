// 1. Create an undirected graph using an adjacency list.
// 2. Add edges between the vertices of the graph.
// 3. Perform DFS traversal to explore all connected components.
// 4. Use a visited array and parent tracking to detect cycles.
// 5. Return true if a cycle is found; otherwise, return false.

class graph{
    int v;
    list<int> *l;

public:
    graph(int v){
        this->v = v;
        l = new list<int> [v];
    }    

    void addedges(int u , int v){
        l[u].push_back(v); 
        l[v].push_back(u); 
    }



    bool cycle_detect_dfs(int srs , int par , vector<bool>& vis){
        vis[srs] = true;
        list<int> neighbors = l[srs];

        for(int v : neighbors){
            if(!vis[v]){
                if(cycle_detect_dfs(v , srs , vis)){
                    return true;
                }
            }else if(v != par){
                return true;
            }
        }
        return false;
    }

    bool cycledfs(){
        vector<bool> vis(v , false);
        for(int i=0 ; i<v ; i++ ){
            if(!vis[i]){
                if(cycle_detect_dfs(i , -1 , vis)){
                    return true;
                }
            }

        }
        return false;
    }
};

int main(){
    
    graph g(5);
    g.addedges(0,1);
    g.addedges(0,2);
    g.addedges(0,3);
    g.addedges(1,2);
    g.addedges(3,4);

    cout<<g.cycledfs()<<endl;

    return 0;
}
