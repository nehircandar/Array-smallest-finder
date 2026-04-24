#include <stdio.h>
#include <stdlib.h>

int main()
{

int n,k,j;
int temp;  //temp short for temporary usage of integer

printf("Enter how many numbers your set has.\n");
scanf("%d", &n);

int array[n];

printf("\nEnter the numbers in the set in order.\n");
for(k=0;k<n;k++){
    scanf("%d", &array[k]);
}


 for (k = 0; k < n - 1; k++){
        for (j = k + 1; j < n; j++){
            if (array[k] > array[j]){
                temp = array[k];
                array[k] = array[j];
                array[j] = temp;
            }
        }
    }

    printf("\nYour set from the smallest to the highest:\n");
    for (k = 0; k < n; k++)
    {
        printf("%d ", array[k]);
    }

    return 0;
}
