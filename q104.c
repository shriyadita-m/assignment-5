#include<stdio.h>


/// find the colour by the code thing
enum color
{ RED=1,GREEN,BLUE,YELLOW,BLACK,WHITE};

int main()
{
 enum color c;
 int ch;

 printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. Yellow\n");
    printf("5. Black\n");
    printf("6. White\n");

    printf("Enter your choice: ");
 scanf("%d",&ch);

    c=ch;
 switch(c)
    {
        case RED:
     printf("Red = #FF0000");
 break;

        case GREEN:
printf("Green = #008000");break;

 case BLUE:
 printf("Blue = #0000FF");
break;

 case YELLOW:
printf("Yellow = #FFFF00");
 break;

        case BLACK:
            printf("Black = #000000");
            break;

        case WHITE:
            printf("White = #FFFFFF");
            break;

        default:
            printf("Invalid choice");
    }
    return 0;
}