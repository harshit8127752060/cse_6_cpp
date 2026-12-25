#include <vector>
using namespace std;

class Solution
{
public:
    int solve(int i, vector<int> &nums)
    {
        if (i == nums.size())
        {
            return 0;
        }

        return nums[i] + solve(i + 1, nums);
    }

    int arraySum(vector<int> &nums)
    {
        return solve(0, nums);
    }
};