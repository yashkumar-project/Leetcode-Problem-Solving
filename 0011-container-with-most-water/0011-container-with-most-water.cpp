class Solution {
public:
    int area=INT_MIN;

    int countArea(int a, int b){
        return a*b;
    }

    int maxArea(vector<int>& height) {
        int n=height.size();
        int l=0;
        int r=n-1;
        
        while(l<r){
            int h=min(height[l],height[r]);

            area=max(area,countArea(r-l,h));
            
            if(height[l]<height[r]){
                l++;
            } else {
                r--;
            }
        }
        return area;
    }
};