#include <stdio.h>

struct Guest
{
    char Name[5000];
    long long contact; // Changed to long long to accommodate 10 digits for contact
    int guest;
    float room_number;
    int check_in_date;
    int check_in_month;
    int check_in_year;
} s[5000];

int main() {
    FILE *file;
    int numGuests;

    printf("How many guests would you like to book rooms for? ");
    scanf("%d", &numGuests);

    if (numGuests < 1 || numGuests > 5000) {
        printf("Invalid number of guests. Exiting.\n");
        return 1;
    }

    // Open the file for writing
    file = fopen("guest_info.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Enter information for %d guest(s):\n", numGuests);

    // storing information
    for (int i = 0; i < numGuests; ++i) {
        s[i].guest = i + 1;
        printf("\nFor guest number %d,\n", s[i].guest);
        printf("Enter your Name: ");
        scanf("%s", s[i].Name);

        // Ensure contact is valid
        do {
            printf("Enter your Contact number (+91): ");
            scanf("%lld", &s[i].contact);
        } while (s[i].contact < 0 || s[i].contact > 9999999999LL);

        printf("Enter your Room Number: ");
        scanf("%f", &s[i].room_number);

        // Ensure valid check-in date
        do {
            printf("Enter the Check-in date: ");
            scanf("%d", &s[i].check_in_date);
        } while (s[i].check_in_date < 1 || s[i].check_in_date > 31);

        // Ensure valid check-in month
        do {
            printf("Enter the Check-in month: ");
            scanf("%d", &s[i].check_in_month);
        } while (s[i].check_in_month < 1 || s[i].check_in_month > 12);

        printf("Enter Check-in year: ");
        scanf("%d", &s[i].check_in_year);

        // Write information to the file
        fprintf(file, "%s %lld %.1f %d %d %d %d\n", s[i].Name, s[i].contact, s[i].room_number,
                s[i].check_in_date, s[i].check_in_month, s[i].check_in_year, s[i].guest);
    }

    // Close the file after writing
    fclose(file);

    // Open the file for reading
    file = fopen("guest_info.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    printf("Displaying Information:\n\n");

    // Reading and displaying information
    for (int i = 0; i < numGuests; ++i) {
        int itemsRead = fscanf(file, "%s %lld %f %d %d %d %d", s[i].Name, &s[i].contact, &s[i].room_number,
                               &s[i].check_in_date, &s[i].check_in_month, &s[i].check_in_year, &s[i].guest);

        if (itemsRead != 7) {
            // Handle the case where the expected number of items is not read
            printf("Error reading information from the file.\n");
            break;
        }

        printf("\n guest: %d\n", s[i].guest);
        printf("Name: %s\n", s[i].Name);
        printf("Contact: %lld\n", s[i].contact);
        printf("Room number: %.1f\n", s[i].room_number);
        printf("Check-in date: %d/%d/%d\n", s[i].check_in_date, s[i].check_in_month, s[i].check_in_year);
    }

    // Close the file after reading
    fclose(file);

    return 0;
}