#include "functions.h"
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#define PHONE_LENGTH 10
#define PHONE_STR_LENGTH (PHONE_LENGTH + 1)
#define AMOUNT_OF_CONTACTS 10

void clear_input_buffer() {
  int c;
  while ((c = getchar()) != '\n' && c != EOF)
    ;
}

void add_contact(char *number) {

  clear_input_buffer();

  //**User Input**
  printf("Enter the number: ");

  if (fgets(number, PHONE_STR_LENGTH, stdin)) {
    size_t length = strlen(number);

    if (length <= PHONE_LENGTH && number[length - 1] == '\n') {
      // Set the \n to \0;
      number[length - 1] = '\0';
    } else {
      clear_input_buffer();
    }
  }

  
}

void show_contacts(
    char phone_book[AMOUNT_OF_CONTACTS][PHONE_STR_LENGTH]) { // PHONE_LENGTH + NULL_TERMINATOER = 11
  for (int i = 0; i < 10; i++) {
    printf("%d. ", i + 1); // + 1 to make it human readable,
    printf("%s", phone_book[i]);
    printf("\n");
  }
}
