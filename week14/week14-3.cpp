//week14-3.cpp學習計畫Math第4題
//LeeCode 976.Largest Perimeter Triangle
//最大的三角形周長(三個加起來)
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //不能用三個迴圈挑3個邊
        //只能用1個迴圈
        sort(nums.begin(),nums.end());
        int N=nums.size();
        for(int i=N-1;i>=2;i--){
            if(nums[i-2]+nums[i-1]>nums[i]){
                return nums[i-2]+nums[i-1]+nums[i];
            }
        }
        return 0;
    }
};
