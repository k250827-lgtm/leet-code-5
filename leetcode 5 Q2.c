
 int ** create_matrix(int m, int n){
int ** p, i;
p = (int ** )malloc(sizeof(int*)*m);

for (int i = 0; i < m; ++i){
p[i]=(int*)malloc(sizeof(int)*n);
}

return p;

}
void destroy_matrix(int ** p){
free(p);
}




// 1. Given m=5 and n=4, how many calls to malloc will occur?
// Answer: The total number of calls will be 5— one for allocating rows
// and an additional four for the columns (1 + 4);




/* 2. What kind of error checking should be implemented and where should it be placed?
Answer: Error Checking:
if (p == NULL) {
    printf("Memory Allocation Error\n");
    return NULL;
}
// This check should follow the row allocation.
Another check is:
if (p[i] == NULL) {
    printf("Memory Allocation Error\n");
    for (int j = 0; j < i; j++) {
        free(p[j]);
    }
    free(p);
    return NULL;
}
// This should be placed within the loop for column allocation.
*/




/* 3. The code compiles but results in a memory leak - what is a memory leak?
How can it be resolved? 
Answer: Since we are only executing free(p), this won't effectively release the memory
of the matrix or array that consists of m rows. We must first free each row prior to freeing p.
Solution:
for (int i = 0; i < m; i++) {
    free(p[i]);
}
free(p);
*/





/* 4. Revised version of create_matrix function with just two malloc calls.
int ** create_matrix(int m, int n) {
    int ** p;
    p = (int **)malloc(sizeof(int*) * m);

    p[0] = malloc(m * n * sizeof(int));
    if (p[0] == NULL) {
        free(p);
        return NULL; // Note the correction in the syntax: return NULL;
    }

    for (int i = 1; i < m; i++) {
        p[i] = p[0] + i * n; // Corrected index i and multiplication factor to n
    }

    return p;
}

 


