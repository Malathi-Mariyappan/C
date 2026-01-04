#include<stdio.h>
#include<conio.h>

int fact( int Val );

int main()
{
   int Val = 0, ReturnVal = 0;
   printf("Enter the Value:");
   scanf("%d", &Val);

   ReturnVal = fact( Val );
   
   printf("Fact:%d", ReturnVal );
}

int fact( int Val )
{
   if( Val == 0 )
   {
      return 1;
   }

   return ( Val * fact( Val - 1 ) );
}
