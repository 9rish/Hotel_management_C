#include <stdio.h>

// Function to calculate the total cost
float calculateTotalCost(int quantity, float price) {
    return quantity * price;
}

// Function to handle room allotment based on user choice
void allotRooms(int choice) {
    switch (choice) {
        case 1:
            // ... Your previous logic for room allotment for single bed AC rooms
            break;
        case 2:
            // ... Your previous logic for room allotment for double bed AC rooms
            break;
        case 3:
            // ... Your previous logic for room allotment for single bed non-AC rooms
            break;
        case 4:
            // ... Your previous logic for room allotment for double bed non-AC rooms
            break;
        default:
            printf("Invalid choice\n");
    }
}

// Function to handle billing
void bill() {
    int p1, p2, p3, p4;

    // Get the total cost for each type of room
    printf("Total cost of single bed ac rooms: ");
    scanf("%d", &p1);
    printf("Total number of double-bed ac rooms: ");
    scanf("%d", &p2);
    printf("Total cost of single bed non-ac rooms: ");
    scanf("%d", &p3);
    printf("Total cost of double bed non-ac rooms: ");
    scanf("%d", &p4);

    int add;
    printf("Enter the number of additional items: ");
    scanf("%d", &add);

    int quantity;
    float price, totalCost = 0;

    // Loop to input additional items
    for (int i = 1; i <= add; ++i) {
        printf("\nItem %d:\n", i);
        printf("Enter quantity: ");
        scanf("%d", &quantity);
        printf("Enter price per unit: ");
        scanf("%f", &price);

        // Calculate and accumulate the total cost for additional items
        totalCost += calculateTotalCost(quantity, price);
    }

    // Display the total cost for additional items
    printf("\nTotal cost for additional items: $%.2f\n", totalCost);

    int ch;
    printf("\nEnter your choice for room allotment:\n");
    printf("1. Single bed ac rooms\n");
    printf("2. Double bed ac rooms\n");
    printf("3. Single bed non-ac rooms\n");
    printf("4. Double bed non-ac rooms\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);

    allotRooms(ch);  // Call the function to handle room allotment based on user choice
}

int main() {
    bill();
    return 0;
}
