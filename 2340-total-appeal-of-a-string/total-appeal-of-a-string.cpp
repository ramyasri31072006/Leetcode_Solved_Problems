class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int>lastSeen(26,-1);

        long long res =0;

        for(int i =0;i<n;i++){

            int idx = s[i]-'a';

            res += (1LL*(i-lastSeen[idx])*(n-i));

            lastSeen[idx] = i;
        }
        return res;
    }
};