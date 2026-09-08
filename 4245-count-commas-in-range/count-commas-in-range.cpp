class Solution {
public:
    int countCommas(int n) {
        int ans = 0;
        //if(m<4) return 0;
        for(int i = 1; i <= n; i++){
            string s = to_string(i);
            int m = s.size();
            ans += (m-1)/3;
        }
        return ans;

    }
};
//1,000
//10,000
// 100,000
// 1,000,000
