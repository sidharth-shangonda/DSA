class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map <int , vector<int>> adj;
        unordered_map<int,int> indeg,outdeg;
        for(auto &e:pairs) {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            outdeg[u]++;
            indeg[v]++;
        }
        //find the start 
        int start = pairs[0][0];
        for(auto &it:adj) {
            if(outdeg[it.first] - indeg[it.first] == 1) {
                start = it.first;
                break;
            }
        }
        vector<int> path;
        stack <int> st;
        st.push(start);
        while(!st.empty()) {
            int u = st.top();
            if(!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push(v);
            } else {
                path.push_back(u);//no more outging edges 
                st.pop();
            }
        }
        //reconstruct the path
        reverse(path.begin(),path.end());
        vector<vector<int>> ans;
        for(int i=0;i<path.size()-1;i++) {
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};