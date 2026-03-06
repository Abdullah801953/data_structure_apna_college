/*
ALGORITHM: Find Unique Value in Array
===========================================
Approach 1: Brute Force (Commented)
- Use nested loops to count frequency of each element
- If count == 1, that's the unique element
- Time: O(n²), Space: O(1)

Approach 2: XOR Operator (Active)
1. Initialize result = 0
2. XOR all elements: result = result ^ arr[i]
3. Since a ^ a = 0 and a ^ 0 = a,
   all duplicate elements cancel out
4. Only unique element remains

Time Complexity: O(n)
Space Complexity: O(1)

Note: XOR properties used:
- a ^ a = 0
- a ^ 0 = a
- XOR is commutative and associative
*/

#include <iostream>
using namespace std;

// int main()
// {
//     int arr[] = {1, 2, 3, 1, 2, 3, 4, 5};
//     for (int i = 0; i < 8; i++)
//     {
//         int count = 0;

//         for (int j = 0; j < 8; j++)
//         {

//             if (arr[i] == arr[j])
//             {
//                 count++;
//             }
//         }
//         if (count == 1)
//         {
//             cout << "unique value" << arr[i] << endl;
//         }
//     }
//     return 0;
// }

// unique value using xor operator

int main()
{
    int arr[] = {1, 2, 4, 1, 2, 3, 3};
    int result = 0;
    for (int i = 0; i < 7; i++)
    {
        result = result ^ arr[i];

    }
    cout<<"unique value is:"<<result<<endl;
    return 0;
}
int main()
{
    int arr[] = {1, 2, 4, 1, 2, 3, 3};
    int result = 0;
    for (int i = 0; i < 7; i++)
    {
        result = result ^ arr[i];

    }
    cout<<"unique value is:"<<result<<endl;
    return 0;
}
int main()
{
    int arr[] = {1, 2, 4, 1, 2, 3, 3};
    int result = 0;
    for (int i = 0; i < 7; i++)
    {
        result = result ^ arr[i];

    }
    cout<<"unique value is:"<<result<<endl;
    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Array mein unique element dhundne ka smart tarika:

** Method 1: Brute Force (Upar commented hai) **
- Har element ka count karo nested loops se
- Jo element sirf ek baar aaye, wahi unique hai
- Time: O(n²) - bahut slow

** Method 2: XOR Operator (Best Method) **
1. result = 0 se start karo
2. Saare array elements ko XOR karte jao
   result = result ^ arr[i]
3. Jo bhi bacha wahi unique element hai!

XOR ki magic property:
- Same numbers ka XOR = 0 (e.g., 5 ^ 5 = 0)
- Kisi bhi number ka 0 se XOR = wahi number (e.g., 5 ^ 0 = 5)
- Order koi farak nahi padta (commutative)

Example: [1, 2, 4, 1, 2, 3, 3]
1^2^4^1^2^3^3 = (1^1)^(2^2)^(3^3)^4 = 0^0^0^4 = 4

Saare duplicate elements cancel ho jate hain!
Bas unique element bach jata hai.

Time: O(n) - ek hi baar loop
Space: O(1) - sirf ek variable
*/