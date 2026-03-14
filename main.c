#include "functions.h"
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#define NULL_TERMINATOR 1
#define PHONE_NUMBER_LENGTH 10
#define AMOUNT_OF_NUMBERS 10

// Function Definitions
void create_menu(void);

char phone_book[AMOUNT_OF_NUMBERS][PHONE_NUMBER_LENGTH + NULL_TERMINATOR];

int main(void) {
  create_menu();
  return 0;
}

int get_phone_id() {
  int phone_id = 0;
  printf("Enter the id(1-10): ");
  scanf("%d", &phone_id);
  return phone_id - 1; // Turn human 1-10 into machine 0-9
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
    printf("3. Delete Contact\n");
    printf("4. Exit\n\n");

    printf("Your Choice: ");
    scanf(" %c", &user_choice);
    printf("\n");
    //*****************************************************************************

    // Temporary number to add to the phone book
    char phone_number[PHONE_NUMBER_LENGTH + NULL_TERMINATOR] = {0};
    int phone_book_id = 0;
    switch (user_choice) { // Decision making
    case '1':              // Add
      add_contact(phone_number);
      phone_book_id = get_phone_id();

      // 1 -> 0, 10 -> 9; Human to Machine
      while (phone_book_id < 0 || phone_book_id > 9) {
        printf("Enter a value between 1 and 10!\n");
        phone_book_id = get_phone_id();
      }

      strcpy(phone_book[phone_book_id], phone_number);
      break;

    case '2': // Show
      show_contacts(phone_book);
      break;

    case '3': // Delete
      phone_book_id = get_phone_id();

      while (phone_book_id <= 1 || phone_book_id >= 10) {
        printf("Enter a value between 1 and 10!\n");
        phone_book_id = get_phone_id();
        phone_book_id -= 1; // Human 1-10 to Machine 0-9
      }
      strcpy(phone_book[phone_book_id], "");
      break;
    case '4': // Exit
      exit = true;
    }
  }
}
