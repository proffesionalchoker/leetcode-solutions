class Solution {
public:
    int fib(int n) {
        vector<int>som;
        som.push_back(0);
        som.push_back(1);
       
       if(n>1){
        for(int i = 2;i<=n;i++){
            som.push_back(som[i-1]+som[i-2]);
        }
       }

       return som[n];
    }
};