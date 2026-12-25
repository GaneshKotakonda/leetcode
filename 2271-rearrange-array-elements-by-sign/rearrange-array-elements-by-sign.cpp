class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int>neg;
        int n= nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>=0){
                pos.push_back(nums[i]);
            }else{
                neg.push_back(nums[i]);
            }
        }
int l=0;
int m =0;
        for(int i=0;i<n;i++){
            if(i%2==0)
            nums[i] = pos[l++];

            else
            nums[i] = neg[m++];
        cout<<nums[i]<<" ";
        }
        return nums;
    }
};