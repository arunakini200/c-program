#include <stdio.h>
#include <string.h>

int main() {
    char num[1001];   
    int freq[10] = {0};  

    scanf("%1000s", num);

    for (int i = 0; i < strlen(num); i++) {
        if (num[i] >= '0' && num[i] <= '9') {
            freq[num[i] - '0']++;
        }
    }

    for (int i = 0; i < 10; i++) {
        printf("%d", freq[i]);
        if (i < 9) {
            printf(" ");
        }
    }

    return 0;
}
