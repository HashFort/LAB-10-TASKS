/*Design an expense tracker by writing a program that allows the user to enter expense category
and amount, then appends this data to an existing file expenses.txt using a mode. Displays the file
content at the end.*/
#include <stdio.h>
#include <string.h>
int main() 
{
    FILE *p=fopen("expense.txt","a+");
    char cate[4][20];
    int am[4];
    int i,j;
    printf("\n Enter the amount of expense catergories you want to add:");
    scanf("%d",&j);
    printf("\n Enter the expense catergories:\n");
    getchar();
    for(i=0;i<j;i++)
    {
        fgets(cate[i],20,stdin);
    }
    for(i=0;i<j;i++)
    {
         printf("\n Enter the amount of expense category: %d:",i+1);
         scanf("%d",&am[i]);

    }

    for(i = 0; i < j; i++)
    fprintf(p, "%s %d\n", cate[i], am[i]);


     fclose(p);

     p=fopen("expense.txt","r");

   while (fscanf(p, "%s %d", cate[i], &am[i]) == j)
   {
     printf("%s %d\n", cate[i], am[i]);
    i++;
   }

    fclose(p);
}






































