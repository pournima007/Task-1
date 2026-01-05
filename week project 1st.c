#include <stdio.h>
#include <string.h>

#define MAX 100

struct Item {
    int id;
    char name[50];
    float price;
    int quantity;
};

struct Item shop[MAX];
int count = 0;

/* Function declarations */
void addItem();
void displayItems();
void searchItem();
void updateItem();
void deleteItem();

int main() {
    int choice;

    do {
        printf("\n--- Shop Item Management System ---\n");
        printf("1. Add Item\n");
        printf("2. Display Items\n");
        printf("3. Search Item\n");
        printf("4. Update Item\n");
        printf("5. Delete Item\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addItem(); break;
            case 2: displayItems(); break;
            case 3: searchItem(); break;
            case 4: updateItem(); break;
            case 5: deleteItem(); break;
            case 6: printf("Exiting program...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}

/* Add new item */
void addItem() {
    if (count >= MAX) {
        printf("Item limit reached!\n");
        return;
    }

    printf("Enter Item ID: ");
    scanf("%d", &shop[count].id);

    printf("Enter Item Name: ");
    scanf("%s", shop[count].name);

    printf("Enter Price: ");
    scanf("%f", &shop[count].price);

    printf("Enter Quantity: ");
    scanf("%d", &shop[count].quantity);

    count++;
    printf("Item added successfully!\n");
}

/* Display all items */
void displayItems() {
    int i;
    if (count == 0) {
        printf("No items available.\n");
        return;
    }

    printf("\nID\tName\tPrice\tQuantity\n");
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t%.2f\t%d\n",
               shop[i].id,
               shop[i].name,
               shop[i].price,
               shop[i].quantity);
    }
}

/* Search item by ID */
void searchItem() {
    int id, i, found = 0;
    printf("Enter Item ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (shop[i].id == id) {
            printf("Item Found:\n");
            printf("Name: %s\n", shop[i].name);
            printf("Price: %.2f\n", shop[i].price);
            printf("Quantity: %d\n", shop[i].quantity);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Item not found!\n");
    }
}

/* Update item */
void updateItem() {
    int id, i, found = 0;
    printf("Enter Item ID to update: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (shop[i].id == id) {
            printf("Enter new name: ");
            scanf("%s", shop[i].name);

            printf("Enter new price: ");
            scanf("%f", &shop[i].price);

            printf("Enter new quantity: ");
            scanf("%d", &shop[i].quantity);

            printf("Item updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Item not found!\n");
    }
}

/* Delete item */
void deleteItem() {
    int id, i, j, found = 0;
    printf("Enter Item ID to delete: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (shop[i].id == id) {
            for (j = i; j < count - 1; j++) {
                shop[j] = shop[j + 1];
            }
            count--;
            printf("Item deleted successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Item not found!\n");
    }
}