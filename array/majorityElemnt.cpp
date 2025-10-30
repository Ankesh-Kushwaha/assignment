#include <bits/stdc++.h>
#include <iostream>
using namespace std;


class Solution
{
public:
  int majorityElement(vector<int> &nums)
  {
    int n = nums.size();
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
      mp[nums[i]]++;
    }

    int count = 0;
    for (auto it : mp)
    {
      if (it.second > n / 2)
      {
        count = it.first;
      }
    }

    return count;
  }
};