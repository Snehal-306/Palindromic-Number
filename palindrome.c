#include <stdio.h>
int revNum(int n, int rev) {
    if(n == 0)
        return rev;
    return revNum(n / 10, rev * 10 + n % 10);
}
int main() {
    int num;
    printf("Enter number: ");
    scanf("%d", &num);
    int rev=revNum(num,0);
    if(num == rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}

