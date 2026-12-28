constexpr int N=1e5;
int sweep[N+1]; 
class Solution {
public:
    int minLights(vector<int>& lights) {
        const int n=lights.size();
        for(int i=0; i<n; i++){
            const int x=lights[i];
            if (x==0) continue;
            const int l=max(0, i-x), r=min(n-1, i+x);
            sweep[l]++;
            sweep[r+1]--;
        }
        int cnt=0, ans=0;
        for(int i=0; i<n; i++){
            cnt+=sweep[i];
            if (cnt==0) {
                ans++;
                cnt++;
                sweep[i]++;
                sweep[min(n, i+3)]--;
            }
        }
        memset(sweep, 0, (n+1)*sizeof(int));
        return ans;
    }
};
