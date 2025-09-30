#include <stdio.h>
#include <limits.h>
int reverse(int x)
 {
    int reversed = 0;
    
    while (x != 0) 
	{
        int digit = x % 10;
        x /= 10;
        if (reversed > INT_MAX / 10 || (reversed == INT_MAX / 10 && digit > 7)) return 0;
        if (reversed < INT_MIN / 10 || (reversed == INT_MIN / 10 && digit < -8)) return 0;
        
        reversed = reversed * 10 + digit;
    }
    
    return reversed;
}
int main() {
    int num;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    printf("Original: %d\n", num);
    printf("Reversed: %d\n", reverse(num));
    
    return 0;
}