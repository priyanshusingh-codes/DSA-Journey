//Brute force = Brute force means trying every possible option until you find one that works.



/*
Pair Sum = Return pair in sorted(asceding order) with target sum

ex :- arr = 2 | 7 | 11 | 15
target = 9

possible pair = (2,7), (2,11),(2,15)
                (7,11),(7,15)
                (11,15)

time complexity = O(n2)
*/

#include<iostream>
#include<vector>
using namespace std;

//function
vector<int>pairSum(vector<int>nums, int target){
    vector<int> ans;
    int n =nums.size();
    for(int i = 0; i<n; i++){
        for(int j = i+1; j<n; j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return ans;
}

int main(){
    vector<int>nums = {2, 7, 11, 15};
    int target = 9;
    vector<int>ans = pairSum(nums, target);
    cout << ans[0] << " , " << ans[1] << endl;
    return 0;
}