/* Name : Sufiyan Ahmed Khan
Emetrxe ID : 25001_015
Project : Address Book*/



#include <stdio.h>
#include "contact.h"
#include"file.h"
int main() {
    int choice;
    AddressBook addressBook;
    int sortChoice;
    initialize(&addressBook); // Initialize the address book

    do {
        printf("\nAddress Book Menu:\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
    	printf("6. Save contacts and exit\n");		
        printf("Enter your choice: ");
        scanf("%d", &choice);
	if(choice==5){
		printf("Enter the sort criteria\n1.Sort by name\n2.Sort by phone\n3.sort by email");
		scanf("%d",&sortChoice);
	}
      

	switch (choice) {
            case 1:
                createContact(&addressBook);
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                break;
            case 4:
                deleteContact(&addressBook);
                break;
            case 5:          
                listContacts(&addressBook, sortChoice);
                break;
            case 6:
                printf("Saving and Exiting...\n");
                saveContactsToFile(&addressBook);
 return 0;               //saveContactsToFile(&addressBook);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
		main();
        }
    } 
    while(choice!=6);
 }
 
 
 
 /* Project documentation
 The project is built on the code skeleton provided by the code mentors
 The Whole code base has all the C file originally included in the ZIP file given to us in the begining except the Populate file
 The populate file has been replaced by the File called "file.c" which was also included in the original zip file.
 The original contacts are transferred to file called data.txt 
 The contacts are loaded from this file called data.txt 
 The we have this 6 functions which diffrent function of accessing the contacts, creating new ones, editing the existing one and deleting.
 The function to create is check whether the name starts with uppercase letter string and phone number which should only contains numbers and possibly + or - in beginning of the number
 The search function shows all the contacts with the same name
 The delete function just substitute the first letter of the existing contact with '-'so when ever the a function tries to print a contact it will skip the contact but the contact count is retained.
 And when The program exist normally all the existing contacts are saved except the deleted ones Hence the next time you launch The deleted are not found and wont be read and the contactcount will return to normal
 The original code skeleton used to loop when ever user entered the number greater 6 or lesser than 1 now this is fixed by giving the error message "invalid choice. Please try again".
 */
