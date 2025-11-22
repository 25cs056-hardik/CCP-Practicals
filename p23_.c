//25CS056
#include <stdio.h>
int main() {
    int n,i,buy=0,sell=0;
    printf("Days: ");
    scanf("%d",&n);
    int prices[n];
    printf("Enter prices:\n");
    for(i=0;i<n;i++) scanf("%d",&prices[i]);
    int min=prices[0],max=0;
    for(i=1;i<n;i++){
        if(prices[i]<min) { min=prices[i]; buy=i; }
        if(prices[i]-min>max) { max=prices[i]-min; sell=i; }
    }
    printf("Max profit: %d (Buy on day %d, sell on day %d)\n", max, buy+1, sell+1);

    int total_profit = 0;
    for(i=1,min=prices[0];i<n;i++){
        int profit = prices[i] - prices[i-1];
        if(profit>0) total_profit += profit;
    }
    printf("Total multi-day profit: %d\n", total_profit);
    return 0;
}
