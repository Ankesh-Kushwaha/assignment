#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void findReverse(vector<int> &arr,int m){
  return reverse(arr.begin()+m+ 1, arr.end());
}
int main(){
  int k = 0;
  cin>>k;
  while(k--){
    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n;i++){
      cin >> arr[i];
    }

    findReverse(arr, m);

    for (int i = 0; i < n;i++){
      cout << arr[i] << " ";
    }
    cout << endl;
  }
  return 0;
}