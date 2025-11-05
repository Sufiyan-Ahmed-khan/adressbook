#include <stdio.h>
#include "file.h"
#include<string.h>
#include<stdlib.h>

void saveContactsToFile(AddressBook *addressBook) {
	FILE *file=fopen("data.txt","w");
	
	for(int i=0;i<addressBook->contactCount;i++){
	if(addressBook->contacts[i].name[0]=='-')continue;
	fprintf(file,"%s\n%s\n%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);}
  	printf("contacts saved in file");
}

void loadContactsFromFile(AddressBook *addressBook) {
    FILE *file = fopen("data.txt", "r");
    if (file == NULL) {
        perror("Failed to open file");
        return;
    }

    int i = 0;
    while (i < 100) { // Assume MAX_CONTACTS is defined
        if (!fgets(addressBook->contacts[i].name, sizeof(addressBook->contacts[i].name), file)) break;
        if (!fgets(addressBook->contacts[i].phone, sizeof(addressBook->contacts[i].phone), file)) break;
        if (!fgets(addressBook->contacts[i].email, sizeof(addressBook->contacts[i].email), file)) break;

        // Remove trailing newlines
        addressBook->contacts[i].name[strcspn(addressBook->contacts[i].name, "\n")] = '\0';
        addressBook->contacts[i].phone[strcspn(addressBook->contacts[i].phone, "\n")] = '\0';
        addressBook->contacts[i].email[strcspn(addressBook->contacts[i].email, "\n")] = '\0';

        i++;
    }

    addressBook->contactCount = i; // Update actual count
    fclose(file);
    printf("\n%d contacts loaded from file\n", addressBook->contactCount);
}

