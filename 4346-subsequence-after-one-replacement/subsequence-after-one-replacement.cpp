class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();
        
        
        vector<int>LeftFreeIndex(n,m);
        vector<int>RightFreeIndex(n,-1);

        int j = 0;

        for(int i = 0; i < n;i++){

            while(j < m && s[i] != t[j]){
                j++;
            }

            if(j == m) break;

            LeftFreeIndex[i] = j+1;
            j++;
        }

         j = m-1;
        for(int i = n-1; i >= 0; i--){

            while(j >= 0 && s[i] != t[j]){
                j--;
            }
            if(j < 0) break;

            RightFreeIndex[i] = j-1;
            j--;
        }

        for(int i = 0; i < n;i++){
           int LeftFree  = (i-1 >= 0)?LeftFreeIndex[i-1]:0;
            int RightFree= (i+1 < n) ?RightFreeIndex[i+1]:m-1;
            if( LeftFree <=  RightFree ) return true;
        }
        return false;
    }
};