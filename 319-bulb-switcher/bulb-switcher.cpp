class Solution {
public:
    int bulbSwitch(int n) {
//factCnt  1 2 2 3 2 4 2 4 3
        // 1 2 3 4 5 6 7 8 9
        // 1 0 0 1 0 0 0 0 1
        // number math tells us only perfect square numbers have odd number of factors, 
        //which is what needed for the bulb to stay on.
        return sqrt(n);
    }
};