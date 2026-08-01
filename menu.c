#include<stdio.h>
int main()
{
    
    printf("***********Welcome to Tasty Restuarant***********\n");


    int choice,total=0,
    biriyani_count=0,
    pizza_count=0,
    noodles_count=0,
    sanwitch_count=0,
    salad_count=0,
    rice_count=0,
    meal_count=0,
    icecream_count=0,
    friedrice_count=0,
    mexican_count=0;


    printf("1.Biriyani - 150\n2.Chicken noodles - 60\n3.Chicken Sanwitch - 70\n4.Pizza - 300\n5.Veg Salad - 100\n6.Rice with Chicken Curry - 80\n7.Meals - 60\n8.Icecream - 40\n9.Friedrice - 110\n10.Mexican Rice Bowl - 180\n11.Exit\n");
    printf("Enter your choice\n");
    scanf("%d",&choice);
    
    
    while(choice!=11){
    switch(choice){
        case 1:
        printf("Biriyani is added to cart\n");
        biriyani_count++;
        total = total+150;
        break;

        case 2:
        printf("Chicken noodles is added to cart\n");
        noodles_count++;
        total = total+60;
        break;

        case 3:
        printf("Chicken Sanwitch is added to cart\n");
        sanwitch_count++;
        total = total+70;
        break;

        case 4:
        printf("Pizza is added to cart\n");
        pizza_count++;
        total = total+300;
        break;

        case 5:
        printf("Veg Salad is added to cart\n");
        salad_count++;
        total = total+100;
        break;

        case 6:
        printf("Rice with Chicken Curry is added to cart\n");
        rice_count++;
        total = total+80;
        break;

        case 7:
        printf("Meals is added to cart\n");
        meal_count++;
        total = total+60;
        break;

        case 8:
        printf("Icecream is added to cart\n");
        icecream_count++;
        total = total+40;
        break;

        case 9:
        printf("Friedrice is added to cart\n");
        friedrice_count++;
        total = total+110;
        break;

        case 10:
        printf("Mexican Rice Bowl is added to cart\n");
        mexican_count++;
        total = total+180;
        break;

        case 11:
        printf("Thank you visit again\n");
        break;

        default:
        printf("The item is not in menu\n");
    }
    
    
    
    printf("Add another item or press exit\n");
    printf("1.Biriyani - 150\n2.Chicken noodles - 60\n3.Chicken Sanwitch - 70\n4.Pizza - 300\n5.Veg Salad - 100\n6.Rice with Chicken Curry - 80\n7.Meals - 60\n8.Icecream - 40\n9.Friedrice - 110\n10.Mexican Rice Bowl - 180\n11.Exit\n");

    scanf("%d",&choice);
    
}

printf("Your order\n");
if (biriyani_count>0)
{
    printf("%d*Biriyani - %d*150\n",biriyani_count,biriyani_count);
}
if (noodles_count>0)
{
    printf("%d*Chicken Noodles - %d*60\n",noodles_count,noodles_count);
}
if (sanwitch_count)
{
    printf("%d*Chicken Sanwitch - %d*70\n",sanwitch_count,sanwitch_count);
}
if (pizza_count>0)
{
    printf("%d*Pizza - %d*300\n",pizza_count,pizza_count);
}
if (salad_count>0)
{
    printf("%d*Veg Salad - %d*100\n",salad_count,salad_count);
}
if (meal_count>0)
{
    printf("%d*Meals - %d*60\n",meal_count,meal_count);
}
if (rice_count>0)
{
    printf("%d*Rice with chicken curry - %d*80\n",rice_count,rice_count);
}
if (icecream_count>0)
{
    printf("%d*Icecream - %d*40\n",icecream_count,icecream_count);
}
if (friedrice_count>0)
{
    printf("%d*FriedRice - %d*110\n",friedrice_count,friedrice_count);
}
if (mexican_count>0)
{
    printf("%d*Mexican Rice Bowl - %d*300\n",mexican_count,mexican_count);
}
printf("Your total bill is : %d\n",total);
printf("GST is 18 percentage \n");
float final_amount = total*1.18;
printf("Final Total is : %g\n",final_amount);


printf("****************Thank you visit again****************\n");
}

