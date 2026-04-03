#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Employee {
    char name[50];
    int empId;
    int age;
    char contact[15];
    char address[100];
    float salary;
};

void addEmployee() {
    FILE *file = fopen("employee.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    struct Employee emp;

    printf("Enter employee name: ");
    scanf("%s", emp.name);

    printf("Enter employee ID: ");
    scanf("%d", &emp.empId);

    printf("Enter employee age: ");
    scanf("%d", &emp.age);

    printf("Enter employee contact number: ");
    scanf("%s", emp.contact);

    printf("Enter employee address: ");
    scanf("%s", emp.address);

    printf("Enter employee salary: ");
    scanf("%f", &emp.salary);

    fprintf(file, "%s %d %d %s %s %.2f\n", emp.name, emp.empId, emp.age, emp.contact, emp.address, emp.salary);

    fclose(file);

    printf("Employee details added successfully!\n");
}

void searchEmployee() {
    FILE *file = fopen("employee.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    int searchId;
    printf("Enter employee ID to search: ");
    scanf("%d", &searchId);

    struct Employee emp;
    int found = 0;

    while (fscanf(file, "%s %d %d %s %s %f", emp.name, &emp.empId, &emp.age, emp.contact, emp.address, &emp.salary) != EOF) {
        if (emp.empId == searchId) {
            printf("Employee found!\n");
            printf("Name: %s\n", emp.name);
            printf("ID: %d\n", emp.empId);
            printf("Age: %d\n", emp.age);
            printf("Contact: %s\n", emp.contact);
            printf("Address: %s\n", emp.address);
            printf("Salary: %.2f\n", emp.salary);
            found = 1;
            break;
        }
    }

    fclose(file);

    if (!found) {
        printf("Employee not found!\n");
    }
}

void viewAllEmployees() {
    FILE *file = fopen("employee.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    struct Employee emp;

    printf("Employee List:\n");
    while (fscanf(file, "%s %d %d %s %s %f", emp.name, &emp.empId, &emp.age, emp.contact, emp.address, &emp.salary) != EOF) {
        printf("Name: %s, ID: %d, Age: %d, Contact: %s, Address: %s, Salary: %.2f\n",
               emp.name, emp.empId, emp.age, emp.contact, emp.address, emp.salary);
    }

    fclose(file);
}

void updateEmployee() {
    FILE *file = fopen("employee.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    FILE *tempFile = fopen("temp.txt", "w");
    if (tempFile == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    int updateId;
    printf("Enter employee ID to update: ");
    scanf("%d", &updateId);

    struct Employee emp;
    int found = 0;

    while (fscanf(file, "%s %d %d %s %s %f", emp.name, &emp.empId, &emp.age, emp.contact, emp.address, &emp.salary) != EOF) {
        if (emp.empId == updateId) {
            found = 1;
            printf("Enter new details for employee %d:\n", emp.empId);

            printf("Enter new name: ");
            scanf("%s", emp.name);

            printf("Enter new age: ");
            scanf("%d", &emp.age);

            printf("Enter new contact number: ");
            scanf("%s", emp.contact);

            printf("Enter new address: ");
            scanf("%s", emp.address);

            printf("Enter new salary: ");
            scanf("%f", &emp.salary);

            fprintf(tempFile, "%s %d %d %s %s %.2f\n", emp.name, emp.empId, emp.age, emp.contact, emp.address, emp.salary);
            printf("Employee details updated successfully!\n");
        } else {
            fprintf(tempFile, "%s %d %d %s %s %.2f\n", emp.name, emp.empId, emp.age, emp.contact, emp.address, emp.salary);
        }
    }

    fclose(file);
    fclose(tempFile);

    remove("employee.txt");
    rename("temp.txt", "employee.txt");

    if (!found) {
        printf("Employee not found!\n");
    }
}

void deleteEmployee() {
    FILE *file = fopen("employee.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    FILE *tempFile = fopen("temp.txt", "w");
    if (tempFile == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    int deleteId;
    printf("Enter employee ID to delete: ");
    scanf("%d", &deleteId);

    struct Employee emp;
    int found = 0;

    while (fscanf(file, "%s %d %d %s %s %f", emp.name, &emp.empId, &emp.age, emp.contact, emp.address, &emp.salary) != EOF) {
        if (emp.empId == deleteId) {
            found = 1;
            printf("Employee %d deleted successfully!\n", emp.empId);
        } else {
            fprintf(tempFile, "%s %d %d %s %s %.2f\n", emp.name, emp.empId, emp.age, emp.contact, emp.address, emp.salary);
        }
    }

    fclose(file);
    fclose(tempFile);

    remove("employee.txt");
    rename("temp.txt", "employee.txt");

    if (!found) {
        printf("Employee not found!\n");
    }
}

int main() {
    int choice;

    do {
        printf("\nHotel Staff Management System\n");
        printf("1. Add Employee\n");
        printf("2. Search Employee\n");
        printf("3. View All Employees\n");
        printf("4. Update Employee\n");
        printf("5. Delete Employee\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee();
                break;
            case 2:
                searchEmployee();
                break;
            case 3:
                viewAllEmployees();
                break;
            case 4:
                updateEmployee();
                break;
            case 5:
                deleteEmployee();
                break;
            case 6:
                printf("Exiting program....Thank You,Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please enter a valid option.\n");
        }

    } while (choice != 6);

    return 0;
}

