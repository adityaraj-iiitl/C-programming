#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct contact {
    long long phone_number;
    char name[100];
    char relation[50];
    int id;
    char email[60];
} cont;

void clearbuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void removeLine(char *str) {
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';
}

void printContact(cont *c) {
    printf("\nID: %d\n", c->id);
    printf("Name: %s\n", c->name);
    printf("Phone: %lld\n", c->phone_number);
    printf("Email: %s\n", c->email);
    printf("Relation: %s\n", c->relation);
}

void saveContacts(cont *con, int count) {
    FILE *file = fopen("contacts.dat", "wb");
    if (!file) return;
    fwrite(&count, sizeof(int), 1, file);
    fwrite(con, sizeof(cont), count, file);
    fclose(file);
}

void loadContacts(cont **con, int *size, int *capacity) {
    FILE *file = fopen("contacts.dat", "rb");
    if (!file) return;
    fread(size, sizeof(int), 1, file);
    *capacity = (*size > 0) ? *size : 2;
    *con = realloc(*con, (*capacity) * sizeof(cont));
    fread(*con, sizeof(cont), *size, file);
    fclose(file);
}

void sortByName(cont *con, int size) {
    cont temp;
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (strcasecmp(con[i].name, con[j].name) > 0) {
                temp = con[i];
                con[i] = con[j];
                con[j] = temp;
            }
}

void sortByPhone(cont *con, int size) {
    cont temp;
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (con[i].phone_number > con[j].phone_number) {
                temp = con[i];
                con[i] = con[j];
                con[j] = temp;
            }
}

int main() {
    int choice;
    int capacity = 2, curr_size = 0;
    static int next_id = 1;

    cont *con = malloc(capacity * sizeof(cont));
    if (!con) return 1;

    loadContacts(&con, &curr_size, &capacity);
    if (curr_size > 0)
        next_id = con[curr_size - 1].id + 1;

    while (1) {
        printf("\n1.Add\n2.Delete\n3.Show\n4.Search\n5.Update\n6.Sort\n7.Count\n8.Clear All\n9.Exit\n");
        scanf("%d", &choice);
        clearbuffer();

        switch (choice) {
            case 1: {
                if (curr_size == capacity) {
                    capacity *= 2;
                    con = realloc(con, capacity * sizeof(cont));
                }

                con[curr_size].id = next_id++;

                printf("Name: ");
                fgets(con[curr_size].name, 100, stdin);
                removeLine(con[curr_size].name);

                printf("Phone: ");
                scanf("%lld", &con[curr_size].phone_number);
                clearbuffer();

                printf("Relation: ");
                fgets(con[curr_size].relation, 50, stdin);
                removeLine(con[curr_size].relation);

                printf("Email: ");
                fgets(con[curr_size].email, 60, stdin);
                removeLine(con[curr_size].email);

                curr_size++;
                break;
            }

            case 2: {
                int id;
                char confirm;
                printf("Enter ID to delete: ");
                scanf("%d", &id);
                clearbuffer();
                printf("Confirm (y/n): ");
                scanf("%c", &confirm);
                clearbuffer();

                if (confirm == 'y' || confirm == 'Y') {
                    for (int i = 0; i < curr_size; i++) {
                        if (con[i].id == id) {
                            for (int j = i; j < curr_size - 1; j++)
                                con[j] = con[j + 1];
                            curr_size--;
                            break;
                        }
                    }
                }
                break;
            }

            case 3:
                if (curr_size == 0) printf("No contacts\n");
                for (int i = 0; i < curr_size; i++)
                    printContact(&con[i]);
                break;

            case 4: {
                char key[100];
                printf("Enter name keyword: ");
                fgets(key, 100, stdin);
                removeLine(key);

                for (int i = 0; i < curr_size; i++)
                    if (strstr(con[i].name, key))
                        printContact(&con[i]);
                break;
            }

            case 5: {
                int id;
                printf("Enter ID to update: ");
                scanf("%d", &id);
                clearbuffer();

                for (int i = 0; i < curr_size; i++) {
                    if (con[i].id == id) {
                        printf("New Phone: ");
                        scanf("%lld", &con[i].phone_number);
                        clearbuffer();
                        printf("New Email: ");
                        fgets(con[i].email, 60, stdin);
                        removeLine(con[i].email);
                        break;
                    }
                }
                break;
            }

            case 6: {
                int opt;
                printf("1.Sort by Name\n2.Sort by Phone\n");
                scanf("%d", &opt);
                clearbuffer();
                if (opt == 1) sortByName(con, curr_size);
                else if (opt == 2) sortByPhone(con, curr_size);
                break;
            }

            case 7:
                printf("Total Contacts: %d\n", curr_size);
                break;

            case 8:
                curr_size = 0;
                break;

            case 9:
                saveContacts(con, curr_size);
                free(con);
                return 0;

            default:
                printf("Invalid option\n");
        }
    }
}
