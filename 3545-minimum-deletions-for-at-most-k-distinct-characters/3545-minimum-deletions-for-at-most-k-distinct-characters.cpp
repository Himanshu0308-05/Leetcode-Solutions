class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26,0);

        for(auto &ch : s){
            int idx = ch - 'a';
            freq[idx]++;
        }
        int d = 0;
        int ans = 0;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i=0; i<26; i++){
            if(freq[i] > 0){
                d++;
                pq.push(freq[i]);
            }
        }
        d-=k;
        if(d <= 0) return 0;
        for(int i=0; i<d; i++){
            ans += pq.top();
            pq.pop();
        
        }
        return ans;

    }
};