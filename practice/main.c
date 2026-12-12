#include <stdio.h>
#include "score.h"

int main(void)
{
    const int scores[][3] = {
        {80, 92, 81},
        {99, 82, 91},
        {70, 80, 90},
        {85, 85, 60},
        {0, 0, 0}
    };
    const int expected[] = {92, 99, 90, 85, 0};
    const size_t count = sizeof scores / sizeof scores[0];
    int failures = 0;

    for (size_t i = 0; i < count; ++i)
    {
        int result = highest_of_three(scores[i][0], scores[i][1], scores[i][2]);
        int ok = result == expected[i];
        printf("%zu. %d %d %d -> %d [%s]\n", i + 1, scores[i][0],
               scores[i][1], scores[i][2], result, ok ? "OK" : "FAIL");
        if (!ok)
        {
            ++failures;
        }
    }

    printf("failures=%d\n", failures);
    return failures == 0 ? 0 : 1;
}
