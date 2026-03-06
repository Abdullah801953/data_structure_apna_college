/*
ALGORITHM: Subarray Problems
==============================
Approach 1: Print All Subarrays (Commented)
- Use three nested loops
- str: starting index, end: ending index, i: print elements
- Time: O(n³), Space: O(1)

Approach 2: Max Sum Subarray - Brute Force (Commented)
- Generate all subarrays using two loops
- Calculate sum for each subarray
- Track maximum sum
- Time: O(n²), Space: O(1)

Approach 3: Kadane's Algorithm (Active)
- Find maximum sum of contiguous subarray
1. Initialize maxSum = INT_MIN, currSum = 0
2. For each element:
   a. Add element to currSum
   b. Update maxSum if currSum > maxSum
   c. If currSum < 0, reset it to 0
      (negative sum won't contribute to max)
3. Return maxSum

Time Complexity: O(n)
Space Complexity: O(1)

Key Insight: If current sum becomes negative,
start fresh from next element as negative sum
will only decrease future sums.
*/

#include <iostream>
using namespace std;

// int main()
// {
//     int n = 5;
//     int arr[] = {2, 5, 4, 1, 3};
//     for (int str = 0; str < n; str++)
//     {
//         for (int end = str; end < n; end++)
//         {
//             for (int i = str; i <= end; i++)
//             {
//                 cout << arr[i];
//             }
//             cout<<" ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// max sum of sub array
// int main()
// {
//     int n = 7;
//     int arr[] = {1, 2, 3, 4, 5};
//     int maxSum = INT32_MIN;
//     for (int str = 0; str < n; str++)
//     {
//         int currSum = 0;
//         for (int end = str; end < n; end++)
//         {
//             currSum += arr[end];
//             maxSum = max(maxSum, currSum);
//         }
//         cout << endl;
//     }
//     cout << "Max Sum is: " << maxSum << endl;

//     return 0;
// }

// max sub array using kadane's algorithm
int main()
{
    int n = 7;
    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int maxSum = INT32_MIN;
    int currSum = 0;
    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        maxSum = max(maxSum, currSum);
        if (currSum < 0)
        {
            currSum = 0;
        }
    }
    cout << "Max Sum is: " << maxSum << endl;

    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Subarray problems - Array ke continuous parts:

** Method 1: Print All Subarrays (Commented) **
- Teen nested loops use karo
- str = start, end = end, i = print ke liye
- Har possible subarray print karo
- Time: O(n³) - bahut slow

** Method 2: Max Sum Brute Force (Commented) **
- Saare subarrays ka sum calculate karo
- Maximum sum track karo
- Time: O(n²) - thoda better

** Method 3: Kadane's Algorithm (Best!) **
Yeh smartest tarika hai maximum sum subarray dhundne ka:

1. maxSum = INT_MIN (sabse choti value)
2. currSum = 0 (current sum)
3. Har element ke liye:
   - Element ko currSum mein add karo
   - Agar currSum > maxSum, to maxSum update karo
   - Agar currSum negative ho gaya, to usko 0 kar do

Key Logic:
- Agar current sum negative hai,
  to aage ki sum mein contribute nahi karega
- Better hai fresh start karo next element se!
- Negative sum future sum ko sirf kam karega

Example: [3, -4, 5, 4, -1, 7, -8]
Step by step:
- 3: currSum=3, maxSum=3
- -4: currSum=-1, maxSum=3, currSum=0 (reset)
- 5: currSum=5, maxSum=5
- 4: currSum=9, maxSum=9
- -1: currSum=8, maxSum=9
- 7: currSum=15, maxSum=15
- -8: currSum=7, maxSum=15

Final maxSum = 15 (subarray: [5,4,-1,7])

Time: O(n) - sirf ek loop
Space: O(1) - do variables bas

Yeh algorithm interviews mein bahut important hai!
*/
