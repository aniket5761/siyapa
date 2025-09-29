#include<iostream>
#include<string>
#include<vector>
using namespace std;
void generateSubsets(int index, vector<int>& arr, vector<int>& current, vector<vector<int>>& result) {
    //index tracks level of recurssion
    //arr input vector
    //current stores temporary answer at each level
    // Base case: processed all elements
    if (index == arr.size()) {
        result.push_back(current); // store the subset
        return;
    }

    // Choice 1: Exclude arr[index]
    generateSubsets(index + 1, arr, current, result);

    // Choice 2: Include arr[index]
    current.push_back(arr[index]);
    generateSubsets(index + 1, arr, current, result);

    // Backtrack: remove last added element
    current.pop_back();
}
int main() {
    vector<int> arr = {1, 2, 3};
    vector<vector<int>> result;
    vector<int> current;

    generateSubsets(0, arr, current, result);

    // Print all subsets
    for (auto& subset : result) {
        cout << "{ ";
        for (int num : subset) cout << num << " ";
        cout << "}\n";
    }
}