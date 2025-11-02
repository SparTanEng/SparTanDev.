#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("LET'S CODE TO FIND THE AREA OF A RECTANGLE & THE AREA OF A TRAINGLE.\n\n");
    int  height =  10 ;
    int base = 5 ;
    int side1, side2 , side3 ;
    int area ;
    int perimeter;
    printf("Height of the rectangle\n");
    printf("%d\n", height);
    printf("base of the rectangle\n");
    printf("%d\n" , base);
    area = base * height;
    printf("area = %d\n\n", area);


    printf("Enter the side of the triangle\n\n");
    scanf("%d" , &side1);
    printf("Enter the side2 of the triangle\n");
    scanf("%d", &side2);
    printf("Enter the side3 of the triangle\n");
    scanf("%d",&side3);
    perimeter = side1 + side2 + side3 ;
    printf("Perimeter = %d" , perimeter);

    return 0;
}
