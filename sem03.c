#include <stdio.h>
#include <string.h>


#define SIZE 255


int palindrome(const char *str)
{   
    int ln = strlen(str);
    int hln = ln / 2;
    for (int i = 0; i < hln; i++)
    {
        if (str[i] != str[ln - 1 - i])
            return 0;
    }
    return 1;
}

char *strtk(char* str, const char key)
{
    static char* token = NULL;
    if (str != NULL)
    {
        token = str;
    }

    char *start = token;
    char *end = token;

    while (*end != '\0')
    {
        if (*end == key)
        {

            *end = '\0';
            token = end++;
            return start;

        }
        end++;

    }


}

int main(void)
{
    char str[SIZE];
    scanf("%s", str);

    char *token = strtok(str, "o");
    printf("%x\n", str);
    while(token != NULL)
    {
        printf(" %x", token);
        token = strtok(NULL, "o");
    }
}