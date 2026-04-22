#include<stdio.h>
#include<string.h>

int main()
{
    int n;
    scanf("%d", &n);
    char cur[10000];
    char next[10000];

    cur[0] = '1';
    cur[1] = '\0';

    for(int i =1; i<n; i++)
    {
        int k =0, j = 0;

        while(cur[j])
        {
            int count = 1;
            while(cur[j] == cur[j+1])
            {
                count++;
                j++;
            }

            k += sprintf(next + k, "%d", count);

            next[k++] = cur[j];

            j++;
        }

        next[k] = '\0';
        strcpy(cur, next);
    }

    printf("%s", cur);
}