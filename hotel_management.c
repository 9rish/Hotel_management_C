#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Use enum for gender
enum Gender {
    Male,
    Female
};

int n_r = 0;

struct customer {
    int id;
    char firstname[100];
    char lastname[100];
    int age;
    enum Gender gender;
    char city[100];
};

void displayMainMenu() {
    printf("\n -------------------------------------------------------------\n");
    printf("\n -------------Customer Management System ---------------------\n");
    printf("\n ------------------------* MAIN MENU *----------------------------\n");
    printf("\n |A/a: Enter A or a for Adding a Customer ");
    printf("\n |D/d: Enter D or d for Printing Customer Details ");
    printf("\n |E/e: Enter E or e for Exiting the Program |------------------\n");
}

char inputAndCheck() {
    char ch;
    while (1) {
        displayMainMenu();
        printf("\n Please enter your choice: ");
        scanf(" %c", &ch);  // Add a space before %c to consume the newline character.
        if (ch == 'A' || ch == 'a' || ch == 'D' || ch == 'd' || ch == 'E' || ch == 'e')
            break;
        else {
            printf("\n > Invalid selection! Please try again ");
        }
    }
    return ch;
}

int readCustomerAge() {
    int age;
    while (1) {
        printf("\n Enter age: ");
        scanf("%d", &age);
        if (age >= 15 && age <= 90)
            break;
        else {
            printf("\n > Invalid age! Age must be between 15 and 90 ");
        }
    }
    return age;
}

enum Gender readCustomerGender() {
    char ch1[6];
    while (1) {
        printf("\n Enter gender: ");
        scanf("%s", ch1);
        if (strcmp(ch1, "male") == 0 || strcmp(ch1, "MALE") == 0) {
            return Male;
        } else if (strcmp(ch1, "female") == 0 || strcmp(ch1, "FEMALE") == 0) {
            return Female;
        } else {
            printf("\n > Invalid selection! (Gender must be male or female) ");
        }
    }
}

char* readCustomerCity() {
    static char c[100];  // Use a larger buffer to handle longer city names.
    printf("\n Enter city: ");
    scanf("%s", c);
    return c;
}

void displayCustomerDetails() {
    FILE* fp;
    struct customer c;
    fp = fopen("customer.txt", "r");
    if (fp == NULL) {
        printf("\n Error in opening the file.");
        exit(1);
    }
    while (fread(&c, sizeof(struct customer), 1, fp)) {
        printf("\n Id:%d \n Name:%s %s \n Age=%d \n Gender=%s \n City=%s",
               c.id, c.firstname, c.lastname, c.age,
               (c.gender == Male) ? "Male" : "Female", c.city);
    }

    fclose(fp);
}

void addCustomerDetails() {
    FILE* fp;
    struct customer c;
    if (n_r == 0) {
        fp = fopen("customer.txt", "w");
        if (fp == NULL) {
            printf("\n Error in opening the file.");
            exit(1);
        }
    } else {
        fp = fopen("customer.txt", "a");
        if (fp == NULL) {
            printf("\n Error in opening the file.");
            exit(1);
        }
    }

    printf("\n Enter customer ID: ");
    scanf("%d", &c.id);
    printf("\n Enter customer first name: ");
    scanf("%s", c.firstname);
    printf("\n Enter customer last name: ");
    scanf("%s", c.lastname);
    c.age = readCustomerAge();
    c.gender = readCustomerGender();
    printf("\n Enter customer city: ");
    scanf("%s", c.city);
    fwrite(&c, sizeof(struct customer), 1, fp);
    fclose(fp);
}

int main() {
    int year;
    char ch;
    printf("\n -------------------------------------------------------------\n");
    printf("\n -------------Welcome to Customer Management System ---------------------\n");
    printf("\n > Please Enter Customer registration year (ex: 2017):");
    scanf("%d", &year);
    printf("\n > How many customers do you want to register in the year %d:", year);
    scanf("%d", &n_r);

    while (1) {
        ch = inputAndCheck();
        switch (ch) {
            case 'A':
            case 'a':
                addCustomerDetails();
                n_r++;
                break;

            case 'D':
            case 'd':
                displayCustomerDetails();
                break;

            case 'E':
            case 'e':
                printf("\n > Thank you for using Customer Management System!\n");
                printf("\n > Good Bye. \n");
                return 0;
        }
    }

    return 0;
}
