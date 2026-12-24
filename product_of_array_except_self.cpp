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
// #include <iostream>
// #include <vector>
// using namespace std;


// vector<int> productExceptSelfPrefixSuffix(vector<int>& nums) {
//     int n = static_cast<int>(nums.size());
//     vector<int> prefix(n, 1);
//     vector<int> suffix(n, 1);
//     vector<int> newProd(n, 1);
//     for(int i=1;i<n;i++){
//         prefix[i]=prefix[i-1]*nums[i-1];
//     }
//     for(int i=n-2;i>=0;i--){
//           suffix[i]=suffix[i+1]*nums[i+1];
//     }
//     for(int i=0;i<n;i++){
//     newProd[i]=prefix[i]*suffix[i];
//     }
//     return newProd;
// }

// int main() {
//     vector<int> nums = {1, 2, 3, 3};
//     vector<int> ans = productExceptSelfPrefixSuffix(nums);

//     for (int i = 0; i < static_cast<int>(ans.size()); i++) {
//         cout << ans[i] << " ";
//     }
//     cout << "\n";
//     return 0;
// }

