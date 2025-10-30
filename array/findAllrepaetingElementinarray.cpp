#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main(){
  int k;
  while(k--){
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n;i++){
      cin >> arr[i];
    }

    unordered_map<int, int> mp;
    for(auto n:arr)
      mp[n]++;

    vector<int> ans;
    for(auto it:mp) if(it.second>1)
        ans.push_back(it.first);
  }
}