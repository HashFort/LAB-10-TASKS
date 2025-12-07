/*Design a library book search by writing a program to store 10 book titles in a 2D character array.
Allow the user to: Enter a book title to search. Use strcmp to check if the book exists then Print
“Book Found” or “Book Not Found”.*/
#include <stdio.h>
#include <string.h>
int main() 
{

int n=0;
printf("\n\t\t----*Library book searcher*----\t\t\n");
printf("\n Enter Book names:");
char name[10][20];
for(int i=0;i<10;i++)
{
    fgets(name[i],20,stdin);
}
printf("\n Enter the book you want to find:");
char search[20];
fgets(search,20,stdin);

for(int i=0;i<10;i++)
{
    if(strcmp(name[i],search)==0)
    {
        printf("\n Book Found");
        n=1;
        break;
    }
}
if(n!=1)
{
    printf("\n Book not found");
}
}