#include <stdio.h>
int main(){
    int nums[] = {10, 20, 30, 40, 50};
    int *p = nums;  // notice - no & needed, why?
    
    printf("%d\n", *p);
    printf("%d\n", *(p+1));
    printf("%d\n", *(p+2));
    
    return 0;
}
