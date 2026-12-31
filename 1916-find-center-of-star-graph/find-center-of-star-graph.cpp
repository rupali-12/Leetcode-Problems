class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>>mp;
        for(int i=0; i<edges.size(); i++){
            int u =edges[i][0];
            int v =edges[i][1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        for(auto m: mp){
            if(m.second.size()== mp.size()-1) return m.first;
        }
        return -1;
    }
};