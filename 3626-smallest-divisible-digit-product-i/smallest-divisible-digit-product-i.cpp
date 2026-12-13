class Solution {
public:
    int prod(int n){
        int p = 1;
        while(n){
            p *= n%10;
            n/=10;
        }
        return p;
    }
    int smallestNumber(int n, int t) {
        
        while(true){
            
            int num = prod(n);

            if(num%t == 0){
                return n;
            }
            n++;
        }
        return 0;
    }
};