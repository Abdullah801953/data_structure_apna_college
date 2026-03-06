/*
ALGORITHM: Intersection of Two Arrays
===========================================
1. Use nested loops to compare elements
2. Outer loop iterates through first array
3. Inner loop iterates through second array
4. If arr1[i] == arr2[j], print the element
   (it exists in both arrays)

Time Complexity: O(n * m) where n and m are array sizes
Space Complexity: O(1)

Note: This prints duplicates if they exist.
Optimal approach would use sorting or hashing.
*/

#include <iostream>
using namespace std;

int main()
{
    int arr1[] = {1, 2, 4, 5};
    int arr2[] = {6, 7, 2, 3, 1};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (arr1[i] == arr2[j])
            {
                cout << arr1[i];
            }
        }
    }

    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Do arrays mein common elements dhundna:

1. Pehli array ke har element ko check karo
2. Usko dusri array ke saare elements se compare karo
3. Agar match mil gaya, to print kar do
4. Yeh dono arrays mein common hai

Example:
arr1 = [1, 2, 4, 5]
arr2 = [6, 7, 2, 3, 1]

Common/Intersection = 1, 2

Yeh simple approach hai lekin:
- Agar duplicates hain to multiple baar print hoga
- Slow hai bade arrays ke liye

Better approach:
- Arrays ko pehle sort karo, phir two pointers use karo
- Ya hash set use karo ek array ke liye

Time: O(n × m) - dono arrays ka size
Space: O(1) - extra space nahi
*/