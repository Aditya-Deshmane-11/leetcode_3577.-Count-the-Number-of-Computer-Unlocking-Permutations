class Solution {
public:
    long long c  = 1;
    long long MOD = 1e9+7;
    long long call(int n){
        if(n == 1){
            return c;
        }
        c = (c * n) % MOD;
        return call(n-1);
    }
    int countPermutations(vector<int>& complexity) {
        int n = complexity.size();
        int mn = complexity[0];
        for(int i=1;i<n;i++){
            if(complexity[i] <= mn){
                return 0;
            }  
        }
        long long k = call(n-1);
        return k;
    }
};
