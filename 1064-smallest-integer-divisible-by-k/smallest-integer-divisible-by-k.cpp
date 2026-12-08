class Solution {
public:
   

    int smallestRepunitDivByK(int k) {
        long long n = 0;
        int mod = 1e9 + 7;
        if(k%2 == 0 || k%5 == 0) return -1;
        for (int i = 0; i < k; i++) {
            
            n = ((n%k)*10 +1)%k;
            if (n == 0)
                return i+1;
        }
        return -1;
    }
};