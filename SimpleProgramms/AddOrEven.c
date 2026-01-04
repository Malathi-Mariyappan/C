#include<stdio.h>
#include<conio.h>

int main()
{
    int Val = 0;

    printf("Enter the Value:");
    scanf("%d", &Val);
    if( ( Val % 2 ) == 0 )
    {
       printf("%d is an Even Val", Val );
    }
    else
    {
        printf("%d is an Add Val", Val );
    }
}