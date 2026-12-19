#include <stdio.h>
#include <string.h>


#define SIZE 100

void print_argv(int argc, char *argv[])
{
    for (int i = 0; i < argc; i++)
    {
        printf("\n%s%d%s%s", "argv[",i,"] = ",argv[i]);
    }
}

void print_envp(char *envp[])
{
    int i = 0;
    while (envp[i] != NULL)
    {
        printf("\n%s", envp[i]);
        i++;
    }
}

char *strpbrk_my(char *s, char *accept)
{
    for(int i = 0; s[i] != '\0'; i++)
    {
        for(int j = 0; accept[j] != '\0'; j++)
        {
            if (s[i] == accept[j])
            {
                return &s[i];
            }
        }
    }
    return NULL;
}

int main(int argc, char *argv[], char *envp[])
{
    // print_envp(envp);
    // print_argv(argc, argv);

    char s[SIZE], accept[SIZE];
    char *ans;
    char *ans2;
    scanf("%s%s", &s, &accept);
    ans = strpbrk(s,accept);
    ans2 = strpbrk_my(s, accept);
    printf("%c\n%c\n", *ans, *ans2);

}