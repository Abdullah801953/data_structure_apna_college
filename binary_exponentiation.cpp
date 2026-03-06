#include <iostream>
using namespace std;

int BinaryExpontiation(int num,int pow)
{
    int ans = 1;
    while(pow>0){
       if(pow%2==1){
        ans=ans*num;
       }
       num=num*num;
       pow=pow/2;
    }
    return ans;
   
}

int main()
{
    cout << BinaryExpontiation(3,4);
    return 0;
}
