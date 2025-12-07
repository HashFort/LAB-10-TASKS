#include<stdio.h>
#include<string.h>
int main()
{
    FILE *p=fopen("temperature.txt","w+");

    float avg[5];
   char name[5][20];
    printf("\n Print the Name of 5 cities:");
    for(int i=0;i<5;i++)
    {
        scanf("%s",name[i]);
    }
    printf("\n The average temperature of 5 cities:");
    for(int i=0;i<5;i++)
    {
        scanf("%f",&avg[i]);
         fprintf(p, "%s %.2f\n", name[i], avg[i]); 
    }

    fclose(p);
    p=fopen("temperature.txt","r");

   for(int i=0;i<5;i++)
    {
    fscanf(p, "%s %f", name[i], &avg[i]);
    }
    float max=avg[0];
    char maxname[20];
    strcpy(maxname,name[0]);
    for(int i=1;i<5;i++)
    {
        if(avg[i]>max)
        {
            max=avg[i];
            strcpy(maxname,name[i]);
        }
    }
    printf("\n The highest City with the highest temperature is: %s",maxname);

fclose(p);

}