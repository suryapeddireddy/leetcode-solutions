class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node)return nullptr;
        unordered_map<Node*,Node*>vis;
        
        auto dfs=[&](this auto &self , Node* c, Node* o)->void{
            c->val=o->val;
            vis[o]=c;
            for(auto z : o->neighbors){
                if(!vis[z]){
                    auto x=new Node(z->val);
                    c->neighbors.push_back(x);
                    self(x,z);
                }
                else{
                    c->neighbors.push_back(vis[z]);
                }
            }
        };
        Node* c=new Node(); 
        dfs(c,node);
        return c;
    }
};
