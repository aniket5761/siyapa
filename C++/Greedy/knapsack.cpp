#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void knapsack(vector<int>&values, vector<int>&weight, int capacity){
    for(int i=0; i<values.size(); i++){
        weight[i] = values[i]/weight[i];
    }
    sort(weight.begin(),weight.end());
}
int main(){

}