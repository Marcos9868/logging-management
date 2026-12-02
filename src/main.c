#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include <string.h>
#include <stdbool.h>
#include "level.h"
#include "status.h"
#include "log.h"

// Define
#define LOG_TITLE_SIZE 50
#define LOG_CAPACITY 100
size_t initial = 0;
size_t count = 0;

int main(void) {
  int choice;
  char title[256];
  char descp[1024];
  char createdAtInput;
  bool running = true;
  while(running) {
    printf("Log program");
    putchar(10);
    printf("Type your choice to procced: ");
    scanf("%d", &choice);
    struct Log logs[LOG_CAPACITY];
    switch (choice){
      case 1:
        printf("Title: ");
        scanf("%s", title);
        putchar(10);
        printf("Description: ");
        scanf("%s", descp);
        putchar(10);
        printf("Catching current datetime..");
        time_t now = time(NULL);
        if (now == (time_t) -1) {
          fprintf(stderr, "falha ao obter a data");
          putchar(10);
          break;
        }
        int level = classify_log(title, descp);
        int st = create_log(&logs[count], title, descp, level, now);

        if (st != LOG_OK) {
          fprintf(stderr, "falha: %s\n", log_status_str(st));
        } else {
          count++;
        }
        break;
      case 2:
        break;
      case 3:
        printf("Exiting the program...");
        running = false;
        break;
      default: 
        break;
    }
  }
  return EXIT_SUCCESS;
}
