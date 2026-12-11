#include <stdio.h>
#include<stdbool.h>
bool palindrome(int n){
    int temp=n;
    int rev=0;
    while(n!=0){
        int rem=n%10;
    rev=rev*10-rem;
    n/=10;
 }
 return temp==rev;
 }

int main() {
    int n;
    scanf("%d",&n);
    if(palindrome(n)){
        printf("%d is a palindrome",n);
    }

    
}
