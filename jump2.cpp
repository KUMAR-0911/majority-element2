class Solution {
public:
    int jump(vector<int>& nums) {
                 int n=nums.size();
                    int jumps=0;
                 int left=0,right=0;
                 while(right<n-1)
                 {   int high=0;
                   for(int i=left;i<=right;i++)
                    high=max(high,i+nums[i]);
                    if(high>right)
                    {    
                        left+=1;
                        right=high;
                        jumps++;
                    }
                    

                 }
   
   return jumps;
   

    }
};
