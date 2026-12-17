
#include <stdio.h>

long long CountUpTo(long long number, int target) {
    int digits[10];
    int length = 0;

    if (number == 0) {
        digits[length++] = 0;
    }

    while (number > 0) {
        digits[length++] = number % 10;
        number /= 10;
    }

    for (int i = 0; i < length/2; i++) {
        int temp = digits[i];
        digits[i] = digits[length-1-i];
        digits[length-1-i] = temp;
    }

    long long dp[11][82][2] = {0};

    dp[0][0][1] = 1;

    for (int i = 0; i < length; i++) {
        for (int sum = 0; sum <= target; sum++) {
            for (int tight = 0; tight <= 1; tight++) {

                if (dp[i][sum][tight] == 0) {
                    continue;
                }

                int limit = tight ? digits[i] : 9;

                for (int d = 0; d <= limit; d++) {
                    if (sum + d <= target) {
                        int newTight = tight && (d == digits[i]);

                        dp[i+1][sum+d][newTight] += dp[i][sum][tight];
                    }
                }
            }
        }
    }

    return dp[length][target][0] + dp[length][target][1];
}

int main(void) {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        printf("File not found\n");
        return 1;
    }

    long long L, R;
    int S;

    fscanf(file, "%lld %lld %d", &L, &R, &S);

    fclose(file);

    long long result = CountUpTo(R, S) - CountUpTo(L-1, S);

    printf("Count: %lld\n", result);

    return 0;
}
