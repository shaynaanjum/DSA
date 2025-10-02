//Given an integer array nums, return true if any value appears at least twice in the array,and return false is every is distinct.
/*#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool constainsDuplicate(vector<int>& nums){
      sort(nums.begin(), nums.end());

      for(int i=1; i<nums.size(); i++){
        if(nums[i-1] == nums[i]){
            return true;
        }
      }
      return false;
}

int main(){
     vector<int>nums = {1,2,3,4,5,6};

     if(constainsDuplicate(nums)){
        cout<<"true"<<endl;
     } else{
     cout<<"false"<<endl;
     }
     return 0;
}*/


//There is an integer array nums sorted in ascending orde
/*
#include <iostream>
#include <vector>
using namespace std;

int search(vector<int>& nums, int target) {
    int low = 0, high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // Avoid overflow

        if (nums[mid] == target) {
            return mid;
        }

        // Left half is sorted
        if (nums[low] <= nums[mid]) {
            if (nums[low] <= target && target < nums[mid]) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        // Right half is sorted
        else {
            if (nums[mid] < target && target <= nums[high]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
    }
    return -1; // Not found
}

int main() {
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};  // Rotated sorted array
    int target = 0;

    int index = search(nums, target);

    if (index != -1) {
        cout << "Target " << target << " found at index " << index << "." << endl;
    } else {
        cout << "Target " << target << " not found in the array." << endl;
    }

    return 0;
}
*/

/*Given an integer array nums, find a subarray that has the largest product, and return the product. The test cases
are generated so that the answer will fit in a 32- bit integer. */
/*#include<iostream>
#include <vector>
using namespace std;

int maxProduct(vector<int>& nums){
     if (nums.empty()) return 0;
     int maxTillNow = nums[0];
     int minTillNow = nums[0];
     int ans = maxTillNow;

     for(int i=1; i<nums.size(); i++){
        int curr = nums[i];
        int tempMaxTillNow = max(curr, max(maxTillNow*curr, minTillNow*curr));
        minTillNow = min(curr, min(maxTillNow*curr, minTillNow*curr));
        maxTillNow = tempMaxTillNow;

        ans = max(maxTillNow, ans);
     }

     return ans;
}*/

#include <iostream>
#include <vector>
using namespace std;

int maxProduct(vector<int>& nums) {
   // if (nums.empty()) return 0;

    int maxTillNow = nums[0];
    int minTillNow = nums[0];
    int ans = nums[0];

    for (int i = 1; i < nums.size(); i++) {
        int curr = nums[i];
        int tempMaxTillNow = max(curr, max(maxTillNow * curr, minTillNow * curr));
        minTillNow = min(curr, min(maxTillNow * curr, minTillNow * curr));
        maxTillNow = tempMaxTillNow;

        ans = max(ans, maxTillNow);
    }

    return ans;
}
int main() {
    vector<int> nums = {2, 3, -2, 4};
    cout << "Max product: " << maxProduct(nums) << endl;
    return 0;
}


