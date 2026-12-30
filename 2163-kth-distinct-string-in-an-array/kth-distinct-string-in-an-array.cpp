class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> track;
        for(int i = 0;i<arr.size();i++){
            track[arr[i]]++;
        }
        vector<string> result;
        for(int i = 0;i<arr.size();i++){
            if(track[arr[i]] == 1)
               result.push_back(arr[i]);
        }
        if(result.size() >= 1 && result.size() >= k-1){
            return result[k-1];
        }
        return "";
    }
};