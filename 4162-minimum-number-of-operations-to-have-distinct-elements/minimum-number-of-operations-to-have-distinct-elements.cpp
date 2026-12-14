class Solution {
public:
    int minOperations(vector<int>& nums) {
        map<int,int>m;
        int n = nums.size();
        for(int i = n-1; i>=0;i--){
            if(m[nums[i]] > 0) return (i+3)/3;
            m[nums[i]]++;
        }
        return 0;
    }
};