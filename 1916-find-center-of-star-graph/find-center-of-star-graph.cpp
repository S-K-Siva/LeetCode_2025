class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> adjListFreq;
        for(auto edge : edges){
            adjListFreq[edge[1]]++;
            adjListFreq[edge[0]]++;
        }
        int n = adjListFreq.size();
        for(int i = 1;i<=n ;i++){
            if(adjListFreq[i] == n - 1){
                return i;
            }
        }
        return -1;
    }
};