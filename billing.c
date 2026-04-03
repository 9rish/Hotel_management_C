#include<stdio.h>
void main()
{
    int c;
    printf("\nEnter 1 for single bed ac rooms");
    printf("\nEnter 2 for double bed ac rooms");
    printf("\nEnter 3 for single bed non-ac rooms");
    printf("\nEnter 4 for double bed non-ac rooms");
    printf("\nEnter your choice: ");
    scanf("%d", &c);
    int a, b, tax, cost;
    int ttax;
    int Total_Bill_cost;
    switch(c)
    {
        case 1: 
            printf("\nEnter number of rooms booked: ");
            scanf("%d", &a);
             printf("\nTotal cost of additional purchases if any: ");
            scanf("%d", &b);
            printf("\nEnter cost of single bed ac room: ");
            scanf("%d", &cost);
             printf("\nEnter percentage tax applied: ");
            scanf("%d", &tax);
            ttax=(((a*cost)+b)*tax)/100;
            Total_Bill_cost=ttax+((a*cost)+b);
            printf("BILL TOTAL-: Rs %d",Total_Bill_cost);
            break;

             case 2: 
            printf("\nEnter number of rooms booked: ");
            scanf("%d", &a);
             printf("\nTotal cost of additional purchases if any: ");
            scanf("%d", &b);
            printf("\nEnter cost of double bed ac room: ");
            scanf("%d", &cost);
             printf("\nEnter percentage tax applied: ");
            scanf("%d", &tax);
            ttax=(((a*cost)+b)*tax)/100;
            Total_Bill_cost=ttax+((a*cost)+b);
             printf("BILL TOTAL-: Rs %d",Total_Bill_cost);
            break;

             case 3: 
            printf("\nEnter number of rooms booked: ");
            scanf("%d", &a);
             printf("\nTotal cost of additional purchases if any: ");
            scanf("%d", &b);
            printf("\nEnter cost of single bed non-ac room: ");
            scanf("%d", &cost);
             printf("\nEnter percentage tax applied: ");
            scanf("%d", &tax);
             ttax=(((a*cost)+b)*tax)/100;
             Total_Bill_cost=ttax+((a*cost)+b);
            printf("BILL TOTAL-: Rs %d",Total_Bill_cost);            
            break;

                    case 4: 
            printf("\nEnter number of rooms booked: ");
            scanf("%d", &a);
             printf("\nTotal cost of additional purchases if any: ");
            scanf("%d", &b);
            printf("\nEnter cost of double bed non-ac room: ");
            scanf("%d", &cost);
             printf("\nEnter percentage tax applied: ");
            scanf("%d", &tax);
             ttax=(((a*cost)+b)*tax)/100;
             Total_Bill_cost=ttax+((a*cost)+b);
            printf("BILL TOTAL-: Rs %d",Total_Bill_cost);
            break;

            default:
            printf("Invalid booking");
    }
}