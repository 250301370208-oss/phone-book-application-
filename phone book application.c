#include <stdio.h>
#include <string.h>

#define MAX 50

// Structure for contact
struct Contact {
    char name[30];
    char phone[15];
};

int main() {
    struct Contact book[MAX];
    int total = 0;
    int choice;
    
    printf("\n*** PHONE BOOK ***\n");
    
    while (1) {
        // Menu
        printf("\n1. Add Contact\n");
        printf("2. View All\n");
        printf("3. Search\n");
        printf("4. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);
        getchar(); // Clear newline
        
        // Add Contact
        if (choice == 1) {
            if (total < MAX) {
                printf("Enter Name: ");
                fgets(book[total].name, 30, stdin);
                book[total].name[strcspn(book[total].name, "\n")] = 0;
                
                printf("Enter Phone: ");
                fgets(book[total].phone, 15, stdin);
                book[total].phone[strcspn(book[total].phone, "\n")] = 0;
                
                total++;
                printf("Contact added! Total: %d\n", total);
            } else {
                printf("Phone book is full!\n");
            }
        }
        
        // View All
        else if (choice == 2) {
            if (total == 0) {
                printf("No contacts found.\n");
            } else {
                printf("\n--- All Contacts ---\n");
                for (int i = 0; i < total; i++) {
                    printf("%d. %s - %s\n", i+1, book[i].name, book[i].phone);
                }
            }
        }
        
        // Search
        else if (choice == 3) {
            char search[30];
            int found = 0;
            
            printf("Enter name to search: ");
            fgets(search, 30, stdin);
            search[strcspn(search, "\n")] = 0;
            
            for (int i = 0; i < total; i++) {
                if (strstr(book[i].name, search) != NULL) {
                    printf("Found: %s - %s\n", book[i].name, book[i].phone);
                    found = 1;
                }
            }
            
            if (!found) {
                printf("No contact found.\n");
            }
        }
        
        // Exit
        else if (choice == 4) {
            printf("Goodbye!\n");
            break;
        }
        
        else {
            printf("Invalid choice!\n");
        }
    }
    
    return 0;
}