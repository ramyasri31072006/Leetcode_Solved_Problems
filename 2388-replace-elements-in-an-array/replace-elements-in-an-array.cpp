class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>m;
          int n = nums.size();
        int l = operations.size();
        for(int i = 0;i < n;i++){
            m[nums[i]] = i;
        }
      
    
        for(int i = 0; i < l;i++){
            if(m.find(operations[i][0]) != m.end()){
                int idx = m[operations[i][0]];
                
            nums[idx] = operations[i][1];
            m.erase(operations[i][0]);
            m[operations[i][1]] = idx;

            }
        }
        return nums;
    }
};