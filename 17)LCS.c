#include <stdio.h>
#include <string.h>

int main() {
    char X[20], Y[20];
    int m, n, i, j;
    char lcs;

    printf("Enter first string: ");
    scanf("%s", X);

    printf("Enter second string: ");
    scanf("%s", Y);

    m = strlen(X);
    n = strlen(Y);

    int L[m+1][n+1];

    // Step 1: Initialize table
    for(i = 0; i <= m; i++) {
        for(j = 0; j <= n; j++) {
            if(i == 0 || j == 0)
                L[i][j] = 0;
        }
    }

    // Step 2: Fill the table
    for(i = 1; i <= m; i++) {
        for(j = 1; j <= n; j++) {
            if(X[i-1] == Y[j-1])
                L[i][j] = L[i-1][j-1] + 1;//length of subsequence
            else if(L[i-1][j] >= L[i][j-1])//diagonal value store
                L[i][j] = L[i-1][j];
            else
                L[i][j] = L[i][j-1];//lrft cell
        }
    }

    // Step 3: Display the table
    printf("\nLCS Table:\n\n");

    // Print header
    printf("    ");
    for(j = 0; j < n; j++)
        printf("  %c", Y[j]);
    printf("\n");

    for(i = 0; i <= m; i++) {
        if(i == 0)
            printf("  ");
        else
            printf("%c ", X[i-1]);

        for(j = 0; j <= n; j++) {
            printf("%2d ", L[i][j]);
        }
        printf("\n");
    
    int idx=L[m][n];
    char lcs[idx+1];
    lcs[idx]='\0';
    i=m,j=n;
    while(i>0&&j>0){
	
	
    if(X[i-1]==Y[j-1]){
	
    lcs[idx-1]=X[i-1];
    i--;
    j--;
    idx--;
}

else if(L[i-1][j] >= L[i][j-1]){//means diagon value is greater and the string is not matched so go to previous string.(up)
    i--;
}
else{
	j--;
}
}

printf("LCS STRING =%s\n",lcs);


    

    // Step 4: Print LCS length
    printf("\nLength of LCS = %d\n", L[m][n]);

    return 0;
}
}

