#include <stdio.h>
#include <stdlib.h>

// dynamically allocates memory for array of integers of 
// user-defined size using user-defined numbers
int main(void) {
    printf("How many integers do you want to hold?\n");
    int amountOfNums;
    scanf("%d", &amountOfNums);
    if (amountOfNums <= 0) return 1;
    
    int *arr = calloc(amountOfNums, sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    //take user input to populate array
    printf("What are the numbers you would like to input?\n");
    for (int i = 0; i < amountOfNums; i++) {
        scanf("%d", &arr[i]);
    }

    //output array ints in reverse order
    for (int i = amountOfNums; i > 0; i--) {
        printf("arr[%d] = %d\n", i, arr[i - 1]);
    }

    free(arr);

    return 0;
}