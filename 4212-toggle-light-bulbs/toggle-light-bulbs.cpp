class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        vector<int>ans;
        for(auto i:bulbs){
            m[i]++;
        }
        for(auto i:m){
            if(i.second%2 != 0){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};