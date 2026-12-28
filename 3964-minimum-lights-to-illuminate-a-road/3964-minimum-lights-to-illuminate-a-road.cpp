class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);

        for(int i=0; i<n; i++){
            int v  = lights[i];
            if(v > 0){
                int l = max(0,i-v);
                int r = min(n-1,i+v);

                diff[l]++;
                diff[r+1]--;
            }
        }
        for(int i=0; i<n; i++){
            diff[i+1] += diff[i]; 
        }
        int ans = 0;
        for(int i=0; i<n; i++){
            if(diff[i] == 0){
                ans++;
                i+=2;
            }
        }
        return ans;
    }
};