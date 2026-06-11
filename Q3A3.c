#include <stdio.h>
#include <string.h>

struct employee {
    int id;
    char name[50];
    char designation[50];
    int salary;
};

void displayEmployees(struct employee e[], int size) {
    printf("\n-------------------------------------------------------------\n");
    printf("ID\tName\t\tDesignation\t\tSalary\n");
    printf("-------------------------------------------------------------\n");

    for (int i = 0; i < size; i++) {
    printf("%d\t%s\t%s\t%d\n",e[i].id, e[i].name, e[i].designation, e[i].salary);
    }
}

int findHighestSalary(struct employee e[], int size) {
    int highest = 0;
    for (int i = 1; i < size; i++) {
        if (e[i].salary > e[highest].salary) {
            highest = i;
        }
    }
    return highest;
}

void searchByID(struct employee e[], int size) {
    int uid, found = 0;
    printf("Enter ID: ");
    scanf("%d", &uid);

    for (int i = 0; i < size; i++) {
        if (uid == e[i].id) {
            printf("\n=== Employee Found ===\n");
            printf("ID: %d\nName: %s\nDesignation: %s\nSalary: %d\n",e[i].id, e[i].name, e[i].designation, e[i].salary);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No employee found!\n");
    }
}

void searchByName(struct employee e[], int size) {
    char name[50];
    int found = 0;

    printf("Enter Name: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < size; i++) {
        if (strcmp(e[i].name, name) == 0) {
            printf("\n=== Employee Found ===\n");
            printf("ID: %d\nName: %s\nDesignation: %s\nSalary: %d\n",
                   e[i].id, e[i].name, e[i].designation, e[i].salary);
            found = 1;
        }
    }

    if (!found) {
        printf("No employee found!\n");
    }
}
void applyBonus(struct employee e[], int size, int threshold) {
    for (int i = 0; i < size; i++) {
        if (e[i].salary < threshold) {
            e[i].salary = e[i].salary + (e[i].salary * 0.10);
        }
    }
}

int main() {
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct employee e[n];

    
    for (int i=0; i<n; i++) {
        printf("\nEnter Details of Employee %d:\n", i + 1);

        printf("ID: ");
        scanf("%d", &e[i].id);

        printf("Name: ");
        scanf(" %[^\n]",e[i].name);

        printf("Designation: ");
        scanf(" %[^\n]",e[i].designation);

        printf("Salary: ");
        scanf("%d", &e[i].salary);
    }


    displayEmployees(e, n);

    int idx = findHighestSalary(e, n);
    printf("\n=== Highest Salary Employee ===\n");
    printf("ID: %d\nName: %s\nDesignation: %s\nSalary: %d\n",
           e[idx].id, e[idx].name, e[idx].designation, e[idx].salary);

    int choice;
    printf("\nSearch Employee? (1=Yes / 0=No): ");
    scanf("%d", &choice);

    if (choice == 1) {
        int option;
        printf("1) Search by ID\n2) Search by Name\nEnter choice: ");
        scanf("%d", &option);

        if (option == 1)
            searchByID(e, n);
        else if (option == 2)
            searchByName(e, n);
        else
            printf("Invalid choice!\n");
    }

    applyBonus(e, n, 50000);

    printf("\n=== After Bonus Update ===\n");
    displayEmployees(e, n);

    return 0;
}