#include <stdio.h>
void toUpper(char s[]) { for(int i=0;s[i];i++) if(s[i]>='a'&&s[i]<='z') s[i]-=32; }
int main() {
    char n1[100], n2[100];
    printf("Note 1: "); scanf(" %[^\n]", n1);
    printf("Note 2: "); scanf(" %[^\n]", n2);
    int len=0; while(n1[len]) len++; printf("Len1: %d\n",len);
    printf("Reverse1: "); for(int i=len-1;i>=0;i--) printf("%c", n1[i]); printf("\n");
    toUpper(n1); printf("Upper1: %s\n", n1);
    int i=len, j=0; while(n2[j]) n1[i++]=n2[j++];
    n1[i]=0; printf("Concat: %s\n", n1);
    return 0;
}
