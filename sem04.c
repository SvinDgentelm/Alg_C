#include <stdio.h>
#include <string.h>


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

int main(int argc, char *argv[], char *envp[])
{
    // print_envp(envp);
    // print_argv(argc, argv);

    // char s[];
    // scanf("%s", &s);
    // printf("%s", s);

}