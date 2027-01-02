class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int>pq;
        for(auto i:s){
            if(isdigit(i)){
                pq.push(i-'0');
            }
        }
        while(!(pq.empty())){
            int f=pq.top();
            pq.pop();
            while(!(pq.empty())&&pq.top()!=f){
                return pq.top();
            }
        }
        return -1;
    }
}; 