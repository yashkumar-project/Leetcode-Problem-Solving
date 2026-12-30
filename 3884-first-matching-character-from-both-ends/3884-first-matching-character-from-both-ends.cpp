class Solution {
public:
    int firstMatchingIndex(string s) {

        int n=s.length();
        int j=n-1;
        int i=0;

        while(i<j){
            if(s[i]==s[j]){
                return i;
            } else{
                i++;
                j--;
            }
        }
        if(n%2!=0) return n/2;

        return -1;
    }
};