/*
ALGORITHM: Pair Sum - Find two elements that sum to target
============================================================
Approach 1: Brute Force (Commented)
- Use nested loops to check all pairs
- If arr[i] + arr[j] == target, found the pair
- Time: O(n²), Space: O(1)

Approach 2: Two Pointer Approach (Commented)
- Works ONLY on sorted arrays
1. Initialize i = 0 (start) and j = n-1 (end)
2. While i < j:
   - If arr[i] + arr[j] < target: increment i
   - If arr[i] + arr[j] > target: decrement j
   - If arr[i] + arr[j] == target: found the pair

Time Complexity: O(n)
Space Complexity: O(1)

Prerequisite: Array must be sorted
*/

#include <iostream>
using namespace std;

// pair sum using brute force
// int main()
// {
//     int n = 7;
//     int arr[] = {2, 4, 6, 3, 5, 7, 9};
//     int target = 10;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[i] + arr[j] == target)
//             {
//                 cout << i << " " << j << endl;
//                 break;
//             }
//         }
//     }
//     return 0;
// }

// pair sum using two pointer optimal

// int main()
// {
//     int n = 5;
//     int arr[] = {2, 4, 7, 9, 11};
//     int target = 11;
//     int i = 0;
//     int j = n - 1;
//     while (i < j)
//     {
//         if (arr[i] + arr[j] < target)
//         {
//             i++;
//         }
//         else if (arr[i] + arr[j] > target)
//         {
//             j--;
//         }
//         else if (arr[i] + arr[j] == target)
//         {
//             cout << i << " " << j << endl;
//             break;
//         }
//     }

//     return 0;
// }

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Do numbers dhundna jinki sum = target:

** Method 1: Brute Force (Commented) **
- Har pair check karo nested loops se
- Agar arr[i] + arr[j] = target, mil gaya!
- Time: O(n²) - slow hai

** Method 2: Two Pointer (Best for Sorted Array) **
IMPORTANT: Array sorted hona chahiye!

1. Do pointers rakho:
   - i = start (0)
   - j = end (n-1)
2. Jab tak i < j:
   - Sum = arr[i] + arr[j]
   - Agar sum < target: i++ (choti value se badi ki taraf)
   - Agar sum > target: j-- (badi value se choti ki taraf)
   - Agar sum = target: Mil gaya! Print karo

Kyun kaam karta hai?
- Sorted array hai to:
  * Sum kam hai to left pointer aage badhao (bada number chahiye)
  * Sum zyada hai to right pointer peeche lao (chota number chahiye)
  * Dono ends se milte rehte hain middle mein

Example: arr = [2, 4, 7, 9, 11], target = 11
- i=0, j=4: 2+11=13 > 11, j--
- i=0, j=3: 2+9=11 = 11 ✓ Found!

Time: O(n) - ek hi baar array traverse
Space: O(1) - sirf do pointers

Note: Array sorted nahi hai to pehle sort karo O(n log n) mein
*/