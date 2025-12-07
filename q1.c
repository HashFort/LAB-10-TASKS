/*Design a product data logger that simulates a store’s system that takes input for product name,
price, and quantity. Saves this data into a file called products.txt. Displays a success message when
the data is stored.*/
#include<stdio.h>
int main()
{
    FILE *ptr=fopen("products.txt","w");
    if(ptr!=NULL)
    {
        printf("\n SUCCESSFUL STORAGE OF MESSAGE");
    }
    else{
        return 1;
    }
    char nam[50];
    float price;
    int quan;
printf("\n Enter The Product Name:");
scanf("%[^\n]s",&nam);
printf("\n Enter The Product Price:");
scanf("%f",&price);
printf("\n Enter The Product's quantity:");
scanf("%d",&quan);
fprintf(ptr,"Product name:%s\nProduct price: %f\nProduct quantity:%d\n",nam,price,quan);
fclose(ptr);


}