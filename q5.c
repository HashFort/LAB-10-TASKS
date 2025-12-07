/*Design a password strength checker where a company’s registration system checks password
quality. Write a program that takes a password string as input, uses strlen to check length,
searches for a special character using strchr and displays whether the password is “Weak”,
“Medium”, or “Strong”.
*/
#include <stdio.h>
#include <string.h>
int main() 
{
    int n=0;
    int m=0;
    printf("\n---------PASSSWORD CHECKER---------");
    char password[200];
    printf("\n The Password must be atleast 13 characters long and must inlcude @ or & special character:");
    fgets(password,200,stdin);
    int len=strlen(password);
    if(len<13)
    {
        m=0;

    }
    else
    {
        m=1;
    }
    
   if(strchr(password,'&')!=NULL||strchr(password,'@')!=NULL)
     {     
         n=1;
     }
       
    
    if(n!=1&&m!=1)
    {
        printf("\n Password is Weak");

    }

    else if(n==1 && m!=1||n!=1 && m==1)
    {
        printf("\n Password is Medium");
    }
    else if(n==1&&m==1)
    {
        printf("\n Password is Strong");
    }




}
