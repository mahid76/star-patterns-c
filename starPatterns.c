//Right Triangle
#include <stdio.h>
int main()
{   int n;
    printf("Enter any number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}




//pyramid
/*#include <stdio.h>
int main()
{   int n=5;
    for(int i=1; i<=n; i++)
    {
        for(int j=0 ; j<=n-i; j++)
        {
            printf(" ");
        }
        for (int j=1; j<=2*i-1; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
*/

//X pattern

/*#include <stdio.h>

int main()
{
    int i, j, n = 5;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(i == j || i + j == n + 1)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
*/

//Alphabet A Pattern


/*#include <stdio.h>

int main()
{
    int i, j, n = 7;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if((i == 1 && j >= 3 && j <= 5) ||
               (j == 2 && i >= 2) ||
               (j == 6 && i >= 2) ||
               (i == 4 && j >= 2 && j <= 6))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
*/

//M Pattern

/*#include <stdio.h>

int main()
{
    int i, j, n = 7;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(j == 1 || j == n ||
               (i == j && i <= 4) ||
               (i + j == n + 1 && i <= 4))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
*/
