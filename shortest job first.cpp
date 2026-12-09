class Solution {
  public:
    long long solve(vector<int>& bt) {
        sort(bt.begin(),bt.end());
        int n=bt.size();
        long long prev=0;
        long long total=0;
        for(int i=0;i<n;i++)
        {   total+=prev;
          prev+=nums[i];

        }
        return total/n;
    }
};
