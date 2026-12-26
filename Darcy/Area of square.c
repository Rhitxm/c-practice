//Calculate the area of square

#include <stdio.h>

void area(int side){
   
   printf("Area of a square = %d ",side * side);
}

int main ()
{
   int side;

   printf("Enter a number = ");
   scanf("%d",&side);

   area(side);

  return 0;
  
}
