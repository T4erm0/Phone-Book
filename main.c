#include "functions.h"
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#define NULL_TERMINATOR 1
#define PHONE_NUMBER_LENGTH 10

// Function Definitions
void create_menu(void);

char phone_book[10][PHONE_NUMBER_LENGTH + NULL_TERMINATOR];

int main(void) {
  create_menu();
  return 0;
}

void create_menu() {

  char user_choice = 'x'; // The actual input
  bool exit = false;

  int debug_value = 0;

  while (exit == false) {

    //*****************************************************************************
    printf("-----Enter your option-----\n");
    printf("1. Add Contact\n");
    printf("2. Show Contact\n");
    printf("3. Exit\n\n");

    printf("Your Choice: ");
    scanf(" %c", &user_choice);
    printf("\n");
    //*****************************************************************************

    // Temporary number to add to the phone book
    char phone_number[PHONE_NUMBER_LENGTH + NULL_TERMINATOR] = {0};

    switch (user_choice) { // Decision making
    case '1':
      add_contact(phone_number);
      strcpy(phone_book[0], phone_number);
      break;

    case '2':
      show_contacts(phone_book);
      break; // Add a function to use over here

    case '3':
      exit = true;
      break;
    }
  }
}
