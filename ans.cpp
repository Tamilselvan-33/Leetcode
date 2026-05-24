class Solution {
public:
    bool isRightSorted(vector<int>&arr){
        int n = arr.size();
        int start = find(arr.begin(),arr.end(),0) - arr.begin();
        for(int i=0;i<n;i++){
            if(arr[(start+i) % n] != i) return false;
        }
        return true;
    }
    bool isLeftSorted(vector<int>&arr){
        int n = arr.size();
        int start = find(arr.begin(),arr.end(),0) - arr.begin();
        for(int i=0;i<n;i++){
            if(arr[(start-i+n) % n] != i) return false;
        }
        return true;
    }
    int minOperations(vector<int>& nums) {
        // if it is right rotated then the cost is pos 0
        // if it is left rotated then the cost is pos0 + 2
        // i think this is the appraoch
        if(is_sorted(nums.begin(),nums.end())) return 0;
        vector<int>rev = nums;
        reverse(rev.begin(),rev.end());
        int ans = -1;
        if(isRightSorted(nums)){
            ans = find(nums.begin(),nums.end(),0) - nums.begin();
            int one = find(rev.begin(),rev.end(),0) - rev.begin();
            one += 3;
            ans = min(ans,one);
        }
        if(isLeftSorted(nums)){
            ans = find(nums.begin(),nums.end(),0) - nums.begin();
            ans += 2;
            int one = find(rev.begin(),rev.end(),0) - rev.begin();
            ans = min(ans,one+1);
        }
        return ans;
        
        
    }
};
