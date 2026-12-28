class Solution {
public:
    int maxDepth(string s) {
        int sum=0;
        int ans=0;
        for(char x: s){
            if(x=='(') sum++;
            if(x==')') sum--;
            ans=max(ans,sum);
        }
        return ans;
    }
};