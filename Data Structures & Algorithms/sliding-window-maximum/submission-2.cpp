class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> res;

        int l = 0;
        int r = 0;
        while(r < nums.size()){
            while(!dq.empty() && nums[dq.back()] < nums[r]){
                dq.pop_back();
            }
            dq.push_back(r);

            if(r-l+1 > k){
                if(dq.front() == l){
                    dq.pop_front();
                }
                l++;
                
            }
            if(r-l+1 == k){
                res.push_back(nums[dq.front()]);
            }
            r++;

            
        } 

        return res;
        
    }
};
