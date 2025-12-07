/*Design an attendance file reader your college wants to check the attendance record stored in a
file by writing a program that reads names of students from attendance.txt. Displays them on the
screen. Counts how many students’ names are in the file.
*/
#include <stdio.h>
int main()
{
    FILE *ptr = fopen("attendance.txt", "r");
    if (ptr == NULL)
    {
        printf("\nERROR: Could not open attendance.txt for reading.\n");
      
        return 1;
    }

    char a[100];
    int count=0;
   while(fgets(a,100,ptr)!=NULL)
   {
    printf("\n Name is:%s",a);
    count++;
    }

    printf("\n the Count is :%d",count);
  

   

  fclose(ptr);   
}
