#include <stdio.h>

#define MAX_CONTACTS 10  // Small number for simplicity
#define NAME_LEN 50
#define PHONE_LEN 20
#define EMAIL_LEN 50

// Simple structure for a contact
typedef struct {
    char name[NAME_LEN];
    char phone[PHONE_LEN];
    char email[EMAIL_LEN];
} Contact;

// Array to store contacts
Contact contacts[MAX_CONTACTS];
int contactCount = 0;

// Function to add a contact
void addContact() {
    if (contactCount >= MAX_CONTACTS) {
        printf("Contact list is full.\n");
        return;
    }
    printf("Enter name: ");
    scanf("%s", contacts[contactCount].name);
    printf("Enter phone: ");
    scanf("%s", contacts[contactCount].phone);
    printf("Enter email: ");
    scanf("%s", contacts[contactCount].email);
    contactCount++;
    printf("Contact added.\n");
}

// Function to display all contacts
void displayContacts() {
    if (contactCount == 0) {
        printf("No contacts to display.\n");
        return;
    }
    printf("Contacts:\n");
    for (int i = 0; i < contactCount; i++) {
        printf("%d. Name: %s, Phone: %s, Email: %s\n", i + 1, contacts[i].name, contacts[i].phone, contacts[i].email);
    }
}

// Function to edit a contact
void editContact() {
    int index;
    displayContacts();
    printf("Enter the contact number to edit (1-%d): ", contactCount);
    scanf("%d", &index);
    index--;  // Make it 0-based
    if (index < 0 || index >= contactCount) {
        printf("Invalid number.\n");
        return;
    }
    else{
    printf("Enter new name: ");
    scanf("%s", contacts[index].name);
    printf("Enter new phone: ");
    scanf("%s", contacts[index].phone);
    printf("Enter new email: ");
    scanf("%s", contacts[index].email);
    printf("Contact updated.\n");}
}

// Function to delete a contact
void deleteContact() {
    int index;
    displayContacts();
    printf("Enter the contact number to delete (1-%d): ", contactCount);
    scanf("%d", &index);
    index--;  // Make it 0-based
    if (index < 0 || index >= contactCount) {
        printf("Invalid number.\n");
        return;
    }
    for (int i = index; i < contactCount - 1; i++) {
        contacts[i] = contacts[i + 1];
    }
    contactCount--;
    printf("Contact deleted.\n");
}

// Function to save contacts (just a message since no file)
void saveContacts() {
    printf("Contacts saved! (In this program, it's just in memory.)\n");
}

int main() {
    char loginType[10];
    printf("Enter login type (user/manager): ");
    scanf("%s", loginType);

    if (loginType[0] == 'u' && loginType[1] == 's' && loginType[2] == 'e' && loginType[3] == 'r') {  // Simple check for "user"
        // User menu
        int choice;
        while (1) {
            printf("\nUser Menu:\n");
            printf("1. Add Contact\n");
            printf("2. Save Contacts\n");
            printf("3. Exit\n");
            printf("Enter choice: ");
            scanf("%d", &choice);
            if (choice == 1) {
                addContact();
            } else if (choice == 2) {
                saveContacts();
            } else if (choice == 3) {
                printf("Exiting...\n");
                break;
            } else {
                printf("Invalid choice.\n");
            }
        }
    } else if (loginType[0] == 'm' && loginType[1] == 'a' && loginType[2] == 'n' && loginType[3] == 'a' && loginType[4] == 'g' && loginType[5] == 'e' && loginType[6] == 'r') {  // Simple check for "manager"
        // Manager menu
        int choice;
        while (1) {
            printf("\nManager Menu:\n");
            printf("1. View Contacts\n");
            printf("2. Add Contact\n");
            printf("3. Edit Contact\n");
            printf("4. Delete Contact\n");
            printf("5. Save Contacts\n");
            printf("6. Exit\n");
            printf("Enter choice: ");
            scanf("%d", &choice);
            if (choice == 1) {
                displayContacts();
            } else if (choice == 2) {
                addContact();
            } else if (choice == 3) {
                editContact();
            } else if (choice == 4) {
                deleteContact();
            } else if (choice == 5) {
                saveContacts();
            } else if (choice == 6) {
                printf("Exiting...\n");
                break;
            } else {
                printf("Invalid choice.\n");
            }
        }
    } else {
        printf("Invalid login type.\n");
    }

    return 0;
}
