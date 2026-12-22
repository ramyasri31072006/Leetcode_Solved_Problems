
class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        for (char c : s) {
            mp[c]++;
        }

        priority_queue<int, vector<int>, greater<int>> pq;

        for (auto it : mp) {
            pq.push(it.second);
        }

        int ans = 0;

        while (pq.size() > k) {
            ans += pq.top();
            pq.pop();
        }

        return ans;
    }
};
