
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact
{
    char name[50];
    char phone[15];
};

int main()
{
    struct Contact *c = NULL;
    int n = 0, choice, i;
    char search[50];

    while(1)
    {
        printf("\n\n--- CONTACT BOOK ---");
        printf("\n1. Add Contact");
        printf("\n2. Search Contact");
        printf("\n3. Delete Contact");
        printf("\n4. Display Contacts");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(n == 0)
                    c = (struct Contact *)malloc(sizeof(struct Contact));
                else
                    c = (struct Contact *)realloc(c,
                              (n + 1) * sizeof(struct Contact));

                if(c == NULL)
                {
                    printf("Memory allocation failed!");
                    exit(1);
                }

                printf("Enter Name: ");
                scanf(" %49[^\n]", c[n].name);

                printf("Enter Phone Number: ");
                scanf("%14s", c[n].phone);

                n++;
                printf("Contact added successfully!");
                break;

            case 2:
                printf("Enter name to search: ");
                scanf(" %49[^\n]", search);

                for(i = 0; i < n; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                    {
                        printf("\nName: %s", c[i].name);
                        printf("\nPhone: %s", c[i].phone);
                        break;
                    }
                }

                if(i == n)
                    printf("Contact not found!");
                break;

            case 3:
                printf("Enter name to delete: ");
                scanf(" %49[^\n]", search);

                for(i = 0; i < n; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                        break;
                }

                if(i == n)
                {
                    printf("Contact not found!");
                }
                else
                {
                    for(; i < n - 1; i++)
                        c[i] = c[i + 1];

                    n--;

                    if(n == 0)
                    {
                        free(c);
                        c = NULL;
                    }
                    else
                    {
                        c = (struct Contact *)realloc(c,
                                  n * sizeof(struct Contact));
                    }

                    printf("Contact deleted successfully!");
                }
                break;

            case 4:
                if(n == 0)
                {
                    printf("No contacts available!");
                }
                else
                {
                    printf("\n--- CONTACT LIST ---");

                    for(i = 0; i < n; i++)
                    {
                        printf("\nName: %s", c[i].name);
                        printf("\nPhone: %s\n", c[i].phone);
                    }
                }
                break;

            case 5:
                free(c);
                printf("Exiting Contact Book...");
                return 0;

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
