//25CS056 Hardik Parmar
#include <stdio.h>
int main() {
    int N;
    printf("Total participants (N): ");
    scanf("%d", &N);
    int arr[N-1], i;
    int seen[N+1]; 
        for (i=0;i<=N;i++) {
            seen[i]=0;
        }
    printf("Enter %d IDs:\n", N-1);

    for (i=0;i<N-1;i++) { 
        scanf("%d",&arr[i]); seen[arr[i]]++; 
    }
    printf("Missing IDs:\n");
    for (i=1; i<=N; i++){
         if (!seen[i]){ 
            printf("%d\n", i);
         }
        }
    printf("Repeated IDs:\n");
    for (i=1; i<=N; i++) {
        if (seen[i]>1) {
            printf("%d\n", i);
        }
    }
    return 0;
}
