#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class Solution
{
public:
  int minimumDeletions(vector<int> &nums)
  {
    int n = nums.size();
    if (n == 1)
      return 1;

    int minIdx = min_element(nums.begin(), nums.end()) - nums.begin();
    int maxIdx = max_element(nums.begin(), nums.end()) - nums.begin();

    if (minIdx > maxIdx)
      swap(minIdx, maxIdx);

    // 4 strategies:
    int fromFront = maxIdx + 1;
    int fromBack = n - minIdx;
    int mixed1 = (minIdx + 1) + (n - maxIdx);
    int mixed2 = (maxIdx + 1) + (n - minIdx);
    return min({fromFront, fromBack, mixed1, mixed2});
  }
};

int main(){
  return 0;
}