//brut force approach
// #include <iostream>
// #include <vector>
// using namespace std;

// vector<int> productExceptSelfBrute(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> answer(n);
//     for(int i=0;i<n;i++){
//         int prod=1;
//         for(int j=0;j<n;j++){
//             if(i!=j){
//                 prod=prod*nums[j];
//             }
//         }
//         answer[i]=prod;
//     }
// return answer;
    
// }

// int main(){
//     vector<int> nums = {2,3,2,2,2};
//     vector <int> product=productExceptSelfBrute(nums);
//     for(int i=0;i<product.size();i++){
//         cout<<product[i]<<" ";
//     }
//     return 0;
// }

// prefix and suffix approach
#include <iostream>
#include <vector>

using namespace std;

