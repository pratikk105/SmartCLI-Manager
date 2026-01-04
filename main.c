#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <string.h>

void list_files() {
    struct dirent *de;
    DIR *dr = opendir(".");

    if (dr == NULL) {
        printf("Could not open current directory\n");
        return;
    }

    printf("\n📁 Listing files:\n");
    printf("--------------------------------------\n");
    while ((de = readdir(dr)) != NULL) {
        if (strcmp(de->d_name, ".") != 0 && strcmp(de->d_name, "..") != 0) {
            printf("📄 %s\n", de->d_name);
        }
    }
    closedir(dr);
    printf("--------------------------------------\n");
}

void create_file() {
    char filename[100];
    printf("Enter name for new file (e.g., test.txt): ");
    scanf("%s", filename);

    FILE *fptr = fopen(filename, "w");

    if (fptr == NULL) {
        printf("Error creating file!\n");
        return;
    }

    fprintf(fptr, "File created by Smart CLI Manager.");
    fclose(fptr);
    printf("✅ File '%s' created successfully!\n", filename);
}

int main() {
    int choice;

    while(1) {
        printf("\n--- Smart CLI Manager ---\n");
        printf("1. List Files\n");
        printf("2. Create New File\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            list_files();
        } else if (choice == 2) {
            create_file();
        } else if (choice == 3) {
            printf("Exiting...\n");
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
   return 0;
}