#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("LETS CREATE SOME AREA OF A TRIANGLE FIRST\n");
    printf("AREA OF A TRIANGLE CAN SIMPLY BE DEFINDE AS FINDING THE CROSS VIEW OF A RECTANGLE\n");
    printf("LETS DECLARE THE DATA TYPES AND USE THEM IN THE CODE\n");

    double breadth, height, area;

    printf("ENTER BREADTH OF TRIANGLE\n");
    scanf("%lf" ,&breadth);

    printf("ENTER THE HEIGHT OF THE TRIANGLE\n");
    scanf("%lf" , &height);
    
    area = 0.5 * breadth * height;
    printf("area is %2.lf" , area);

    return 0;
}
