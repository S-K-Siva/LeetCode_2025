class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);
        bool good = true;
        for(int i = 1;i<n;i++){
            if(nums[i] < nums[i-1]){
                good = false;
                break;
            }
        }
        if(good) return n;
        for(int i = 1;i<n;i++){
            if(nums[i] >= nums[i-1]){
                prefix[i] = prefix[i-1] + 1;
            }
        }
        for(int i = n-1;i>0;i--){
            if(nums[i-1] <= nums[i]){
                suffix[i-1] = suffix[i]+1;
            }
        }
        if(n == 1 || n == 2) return n;
        int result = INT_MIN;
        for(int i = 1;i<n-1;i++){
            if(nums[i-1] <= nums[i+1]){
                int comp = max(prefix[i-1] + suffix[i+1] + 1,prefix[i] + suffix[i+1]);
                result = max(result, comp);
            }else{
                result = max(result,max(prefix[i]+1,suffix[i]+1));
            }
        }
        if(n == 3){
            result = max(result,max(prefix[0]+suffix[1],suffix[2]+prefix[1]));
        }
        result = max(result, max(prefix[n-2]+1,suffix[1]+1));
        return result;
    }
};