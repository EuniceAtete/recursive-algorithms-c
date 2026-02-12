#include <stdio.h>

int gcd(int a, int b){
    if(a == 0){
    	return b;
	}
	if(b == 0){
        return a;
    }
    return gcd(b, a % b);
}

int main(){
	int a,b;
    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    int grt_cmn = gcd(a,b);

    printf("The GCD of %d and %d id %d",a,b,grt_cmn);
    
    return 0;
    
}