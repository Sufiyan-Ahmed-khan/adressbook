#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"


#include <ctype.h>
#include <stdbool.h>

bool isNumber(const char *str) {
    if (str == NULL || *str == '\0') return false;

    // Check for optional sign
    if (*str == '+' || *str == '-') {
        str++;
    }

    // Must have at least one digit after optional sign
    if (*str == '\0') return false;

    while (*str) {
        if (!isdigit((unsigned char)*str)) {
            return false;
        }
        str++;
    }

    return true;
}


int compare(const void *a,const void *b){
	return strcmp(((Contact*)a)->name,(( Contact*)b)->name);}
	int compare1(const void *a,const void *b){
	return strcmp((( Contact*)a)->phone,(( Contact*)b)->phone);}
int compare2(const void *a,const void *b){
	return strcmp((( Contact*)a)->email,(( Contact*)b)->email);}

void listContacts(AddressBook *addressBook, int sortCriteria) 
{	switch(sortCriteria){
	case 1:
	qsort(addressBook->contacts,addressBook->contactCount,sizeof(Contact),compare);
   	break;
	case 2:
qsort(addressBook->contacts,addressBook->contactCount,sizeof(Contact),compare1);
break;
	case 3:
qsort(addressBook->contacts,addressBook->contactCount,sizeof(Contact),compare2);
break;}
printf("\nName                  Phone               Email");
printf("\n---------------------------------------------------------------");
for(int i=0;i<addressBook->contactCount;i++){
	if(addressBook->contacts[i].name[0]=='-')continue;
	printf("\n%-20s %-20s %-20s",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);

}printf("\n--------------------------------------------------------------");

}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    loadContactsFromFile(addressBook);
    
    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)
{
	printf("\nEnter contact details\n Name:\n");
	scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].name);
	if(addressBook->contacts[addressBook->contactCount].name[0]<'A'||addressBook->contacts[addressBook->contactCount].name[0]>'Z'){
	printf("Invalid input\nFirst letter of the the name should be in capital\nTry again\n");
	createContact(addressBook);}
	printf("Phone:\n");
	scanf("%s",addressBook->contacts[addressBook->contactCount].phone);
	if(!isNumber(&addressBook->contacts[addressBook->contactCount].phone)){
	printf("Invalid input\nPhone should only be a number\nPlease enter a valid number again");
	 createContact(addressBook);}
	printf("Email:\n");
	scanf("%s",addressBook->contacts[addressBook->contactCount].email);
	/* Define the logic to create a Contacts */
	addressBook->contactCount++;
}

void searchContact(AddressBook *addressBook) 
{	char name[100]; 
	printf("Enter the name of person you want to serch\n");
	scanf(" %[^\n]",name);/* Define the logic for search */
	int b=1;
	printf("\nName                  Phone               Email");
		printf("\n---------------------------------------------------------------");
	for(int i=0;i<addressBook->contactCount;i++){
	
		if(strcmp(name,addressBook->contacts[i].name)==0){
		
			printf("\n%d. %-20s %-20s %-20s",b,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);b++;}
	}printf("\n--------------------------------------------------------------");
	}
void editContact(AddressBook *addressBook)
{
	char name[100]; 
	printf("\nEnter the name of person you want to serch\n");
	scanf(" %[^\n]",name);/* Define the logic for search */
	for(int i=0;i<addressBook->contactCount;i++){
		if(strcmp(name,addressBook->contacts[i].name)==0){
			printf("Name:");
	scanf(" %[^\n]",addressBook->contacts[i].name);
	if(addressBook->contacts[addressBook->contactCount].name[0]<'A'||addressBook->contacts[addressBook->contactCount].name[0]>'Z'){
	printf("Invalid input\nFirst letter of the the name should be in capital\nTry again\n");
	editContact(addressBook);}
	printf("\nPhone");
	if(!isNumber(&addressBook->contacts[addressBook->contactCount].phone)){
	printf("Invalid input\nPhone should only be a number\nPlease enter a valid number again");
	 createContact(addressBook);}
	scanf("%s",addressBook->contacts[i].phone);
	printf("\nEmail:");
	scanf("%s",addressBook->contacts[i].email);
		}}
	/* Define the logic for Editcontact */
    
}

void deleteContact(AddressBook *addressBook)
{
		char name[100]; 
	printf("\nEnter the name of person you want to serch");
	scanf(" %[^\n]",name);/* Define the logic for search */
	for(int i=0;i<addressBook->contactCount;i++){
		if(strcmp(name,addressBook->contacts[i].name)==0){
	addressBook->contacts[i].name[0]='-';
	addressBook->contacts[i].phone[0]='-';
	addressBook->contacts[i].email[0]='-';
		}}
		/* Define the logic for deletecontact */
   
}
