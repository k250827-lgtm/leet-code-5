#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr[10];        
    int cols[10];
	int i,j;        

    
    for( i = 0; i < 10; i++){
        printf("Enter number of columns for row %d: ", i + 1);
        scanf("%d", &cols[i]);

        arr[i] = (int*)malloc(cols[i] * sizeof(int)); 

        
        for( j = 0; j < cols[i]; j++){
            arr[i][j] = i + 1;
        }
    }

    
    printf("\n--- Output ---\n");
    for( i = 0; i < 10; i++){
        printf("Row %d ? ", i + 1);
        for( j = 0; j < cols[i]; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    
    for( i = 0; i < 10; i++){
        free(arr[i]);
    }

    return 0;
}

