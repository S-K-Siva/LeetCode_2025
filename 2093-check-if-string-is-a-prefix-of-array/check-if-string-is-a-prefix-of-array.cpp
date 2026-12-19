class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string comp = "";
        for(auto word : words){
            comp += word;
            if(comp == s) return true;
        }
        return false;
    }
};