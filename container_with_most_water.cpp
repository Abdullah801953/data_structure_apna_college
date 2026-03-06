/*
ALGORITHM: Container With Most Water (Max Area)
=================================================
Approach 1: Brute Force (Current Implementation)
- Use nested loops to check all pairs of lines
1. For each left line (i = 0 to n-1):
   a. For each right line (j = i+1 to n-1):
      - width = j - i
      - height = min(container[i], container[j])
      - area = width * height
      - Update maxWater = max(maxWater, area)
2. Return maxWater

Time Complexity: O(n²)
Space Complexity: O(1)

Approach 2: Two Pointer (Optimal)
1. Initialize left = 0, right = n-1, maxWater = 0
2. While left < right:
   - width = right - left
   - height = min(container[left], container[right])
   - maxWater = max(maxWater, width * height)
   - Move the pointer with smaller height inward
3. Return maxWater

Time Complexity: O(n)
Space Complexity: O(1)
*/

// brute force approach
// #include <iostream>
// using namespace std;

// int containerMaxWater(int container[])
// {
//     int maxWater = 0;
//     for (int left = 0; left < 9; left++)
//     {
//         for (int right=left+1; right < 9; right++)
//         {
//             int containerWidth = right - left;
//             int containerHight = min(container[left], container[right]);
//             int currentWater = containerWidth * containerHight;
//             maxWater = max(currentWater, maxWater);
//         }
//     }
//     return maxWater;
// }

// int main()
// {
//     int container[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
//     cout << containerMaxWater(container);

//     return 0;
// }

// two pointer approach
#include <iostream>
using namespace std;

int containerMaxWater(int container[], int n)
{
    int lp = 0;
    int rp = n - 1;
    int maxWater = 0;
    while (lp < rp)
    {
        int width = rp - lp;
        int height = min(container[lp], container[rp]);
        int currentWater = width * height;
        maxWater = max(currentWater, maxWater);
        container[lp] < container[rp] ? lp++ : rp--;
    }

    return maxWater;
}

int main()
{
    int container[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = sizeof(container) / sizeof(container[0]);
    cout << containerMaxWater(container, n);

    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Container With Most Water - sabse zyada paani kitna store hoga:

** Method 1: Brute Force (Current Code) **
- Har do lines ka pair check karo
- Width = right - left (dono ke beech ka distance)
- Height = dono mein se CHHOTI line (paani chhoti line se overflow hoga)
- Area = width × height
- Sabse bada area track karo
- Time: O(n²) - slow hai kyunki sab pairs check karte hain

** Method 2: Two Pointer (Optimal) **
1. Do pointers rakho:
   - left = 0 (shuru se)
   - right = n-1 (end se)
2. Jab tak left < right:
   - Width = right - left
   - Height = min(container[left], container[right])
   - Area nikalo aur maxWater update karo
   - Jo pointer CHHOTA hai usko andar move karo
     (kyunki chhoti line limit kar rahi hai, usse badha ke chance hai bada area mile)
3. maxWater return karo

Example: container = {1, 8, 6, 2, 5, 4, 8, 3, 7}
Brute Force: har pair check → max area = 49
Two Pointer:
- left=0(1), right=8(7): area = 8×1 = 8, left++ (1 chhota)
- left=1(8), right=8(7): area = 7×7 = 49 ✅, right-- (7 chhota)
- left=1(8), right=7(3): area = 6×3 = 18, right--
- ... aur aage check karo
Answer: 49 (index 1 aur index 8 ke beech)

Kyun Two Pointer kaam karta hai?
- Chhoti line ko move karte hain kyunki:
  * Badi line rakh ke chhoti badhaenge to height badh sakti hai
  * Badi line move karenge to width kam hogi AUR height bhi shayad na badhe
  * Isliye chhoti wali ko move karna best hai

Time: O(n) - ek baar loop chalta hai
Space: O(1) - extra memory nahi chahiye
*/