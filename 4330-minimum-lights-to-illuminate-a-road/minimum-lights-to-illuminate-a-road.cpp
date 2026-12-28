class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1,0);
        vector<int>pre(n+1,0);
        for(int i =0;i<n;i++){
            int v = lights[i];
            if(v > 0){
            diff[max(0,i-v)]+=1;
            diff[min(n-1,i+v)+1]-=1;
            }
        }
        pre[0] = diff[0];
      //  cout<<pre[0]<<" ";
        for(int i =1;i<n;i++){
            pre[i]+=pre[i-1]+diff[i];
         //   cout<<pre[i]<<" ";
        }
        //cout<<"\n";
        int cnt =0;
        for(int i =0;i<n;i++){
            if(pre[i]==0){
               
                cnt++;
                i+=2;
                
            }
            
        }
        return cnt;
    }
};