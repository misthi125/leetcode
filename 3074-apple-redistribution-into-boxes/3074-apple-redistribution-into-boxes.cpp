class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.begin(),capacity.end());
        int sum=0;
        for(auto i:apple)sum+=i;
        int n=capacity.size();
        for(int i=0;i<n;i++){
            sum-=capacity[n-i-1];
            if(sum<=0)return i+1;
        }
    return -1;
    }
};