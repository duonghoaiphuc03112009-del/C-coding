#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
int main(){
    float price = 0.0f;
    int studentinput = 0;
    int seniorinput = 0;
    bool IsStudent;
    bool IsSenior;
    printf("Ticket machine for individual\n");
    printf("Please choose a price: $10, $15, $25\n");
    scanf("%f", &price);
    printf("Are you a student? 1 for true, 0 for false: \n");
    scanf("%d", &studentinput);
    printf("Are you a senior? 1 for true, 0 for false: \n");
    scanf("%d", &seniorinput);
    IsStudent = (studentinput != 0);
    IsSenior = (seniorinput != 0);


    if (IsStudent){
        if (IsSenior)
        {
        printf("You are both a student and a senior so you will get both type of discount:\n");
        printf("A 20 percent discount for Senior and a 10 percent discount for student.\n");
        printf("The total discount is 30 percent\n");
        price *= 0.7;
        }
        else
        {
        printf("You are a student but not a senior so you will only get 10 percent discount for a student.\n");
        price *= 0.9;
        }
    }
    else{
        if (IsSenior)
        {
        printf("You are a senior but not a student so you will only get 20 percent discount for a senior.\n");
        price *= 0.8;
        }
        else
        {
        printf("You are not a student but also not a senior so you won't get any discounts unfortunately.\n");
        }
    }
    printf("The finalized price is $%.2f", price);
    
    
    return 0;
}