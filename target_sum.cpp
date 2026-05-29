// Finding all the pairs with target sum 

#include <iostream>
#include <vector>
using namespace std;

void allPairsWithSum(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    bool found = false;

    while (left < right) {
        int sum = arr[left] + arr[right];
        if (sum == target) {
            cout << "(" << arr[left] << ", " << arr[right] << ")" << endl;
            found = true;
            left++;
            right--;
        } else if (sum < target) {
            left++; 
        } else {
            right--; 
        }
    }

    if (!found) cout << "No pairs found!" << endl;
}

int main() {
    vector<int> arr = {1, 4, 6, 8, 10};
    int target = 14;

    cout << "Pairs with sum " << target << ":" << endl;
    allPairsWithSum(arr, target);

    return 0;
}
