// the length and wreadth of a rectangle and radius of a circle are input through the keyboard . write a program to calculate the area and perimeter of the rectangle, and the area and circumference of the circle

#include<stdio.h>
#define premeter(l,w) 2*((l)+(w))
#define area(l,b) ((l)*(b))
#define pi 3.14
#define cf(r) ((2)*((pi)*(r)))

int  main(){
    int len, wra;
    float radius;

    printf("Enter a length : ");
    scanf("%d", &len);
    printf("Enter a wreadth :");
    scanf("%d", &wra);
    printf("Enter a Radius : ");
    scanf("%f", &radius);
    printf("\nParemeter of rectangle :%d", premeter(len,wra));
    printf("\nArea of Rectangle :%d", area(len,wra));
    printf("\nCircumference of circle : %.2f", cf(radius));

    return 0;
}