class Solution {
public:
   int n;
   vector<int>vis;
   void dfs(int node, unordered_map<int, list<int>>&adjList, vector<int>&indexes, vector<char>&letters, string &s){
           vis[node]=1;
           indexes.push_back(node);
           letters.push_back(s[node]);

           for(auto neigh: adjList[node]){
            if(!vis[neigh]){
                dfs(neigh, adjList, indexes, letters, s);
            }
           }
   }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int, list<int>>adjList;
        for(int i=0; i<pairs.size(); i++){
            int u = pairs[i][0];
            int v = pairs[i][1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        
        n = s.length();
        vis.resize(n, 0);

        for(int i=0; i<n; i++){
            vector<int>indexes;
            vector<char>letters;
            if(!vis[i]){
                dfs(i, adjList, indexes, letters, s);
            }

            sort(indexes.begin(), indexes.end());
            sort(letters.begin(), letters.end());

            for(int i=0; i<indexes.size(); i++){
                s[indexes[i]] = letters[i];
            }
        }
       return s;
    }
};