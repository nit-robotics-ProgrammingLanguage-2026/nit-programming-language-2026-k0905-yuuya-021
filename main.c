#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len;
    char *left;
    char *right;
    char temp;

    scanf("%s", str);
    len = strlen(str);

    if (len > 0)
    {
        left = str;
        right = str + len - 1;
        while (left < right)
        {
            temp = *left;
            *left = *right;
            *right = temp;
            left++;
            right--;
        }
    }

    printf("%s", str);
    return 0;
}
