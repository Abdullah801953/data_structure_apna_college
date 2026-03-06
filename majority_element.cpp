/*
ALGORITHM: Find Majority Element (> n/2 occurrences)
=======================================================
Approach 1: Brute Force (Commented)
- Count frequency of each element using nested loops
- If frequency > n/2, it's the majority element
- Time: O(n²), Space: O(1)

Approach 2: Linear Search on Sorted Array (Commented)
- Assumes array is sorted
- Compare consecutive elements to count frequency
- Time: O(n), Space: O(1)
- Works only if array is sorted

Approach 3: Moore's Voting Algorithm (Active)
1. Initialize candidate and frequency counter
2. For each element:
   - If freq == 0: select current element as candidate
   - If element == candidate: increment frequency
   - Else: decrement frequency
3. The surviving candidate is the majority element

Time Complexity: O(n)
Space Complexity: O(1)

Why it works: Majority element appears more than n/2 times,
so even if cancelled by all other elements, it will remain.
*/

#include <iostream>
using namespace std;

// majority element using brute force
// int main()
// {
//     int n = 6;
//     int arr[] = {2, 2, 2, 4, 2, 4};
//     for (int i = 0; i < n; i++)
//     {
//         int frq = 0;
//         for (int j = 0; j < n; j++)
//         {
//             frq++;
//         }
//         if (frq > (n / 2))
//         {
//             cout << "majority element" << arr[i] << endl;
//             break;
//         }
//     }
//     return 0;
// }

// majority element using O(n)
// int main()
// {
//     int n = 6;
//     int arr[] = {2, 2, 2, 2, 4, 4};
//     int frq = 1;
//     int ans = arr[0];
//     for (int i = 1; i < n; i++)
//     {

//         if (arr[i] == arr[i - 1])
//         {
//             frq++;
//         }
//         else if (frq > n / 2)
//         {
//             cout << "majority element " << ans << endl;
//             break;
//         }
//         else
//         {
//             frq = 1;
//             ans = arr[i];
//         }
//     }
//     return 0;
// }

// majority element using moore voting algorithm
int main()
{
    int n = 6;
    int arr[] = {4, 2, 4, 4, 4, 2};
    int ans = 0;
    int frq = 0;
    for (int i = 0; i < n; i++)
    {
        if (frq == 0)
        {
            ans = arr[i];
            frq = 1;
        }
        else if (ans == arr[i])
        {
            frq++;
        }
        else
        {
            frq--;
        }
    }
    cout << "majority element " << ans << endl;
    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Majority element dhundna (jo n/2 se zyada baar aaye):

** Method 1: Brute Force (Commented) **
- Har element ka frequency count karo
- Agar freq > n/2, wahi majority hai
- Time: O(n²) - bahut slow

** Method 2: Sorted Array (Commented) **
- Array sorted hona chahiye
- Consecutive elements compare karo
- Time: O(n) lekin sorted hona zaroori

** Method 3: Moore's Voting Algorithm (Best!) **
Yeh algorithm voting jaisa kaam karta hai:

1. Ek candidate choose karo aur uski frequency track karo
2. Har element ke liye:
   - Agar frequency 0 hai: nayi candidate chuno
   - Agar element candidate ke equal hai: frequency badhao
   - Agar alag hai: frequency ghatao (cancel karo)
3. Jo candidate bach jaye, wahi majority element hai

Kyun kaam karta hai?
- Majority element n/2 se zyada baar aata hai
- Chahe saare dusre elements mil kar cancel kare,
  majority element phir bhi bach jayega!

Example: [4, 2, 4, 4, 4, 2]
- Start: ans=4, freq=1
- 2 aaya: different, freq=0
- 4 aaya: ans=4, freq=1
- 4 aaya: same, freq=2
- 4 aaya: same, freq=3
- 2 aaya: different, freq=2
- Final: ans=4 (majority)

Time: O(n) - sirf ek loop
Space: O(1) - bas do variables
*/