#ifndef LOG_H
#define LOG_H
#include <stdint.h>
#include <time.h>

#define LOG_TITLE_SIZE 50

struct Log {
  time_t createdAt;
  char *description;
  uint32_t id;
  int level;
  char logTitle[LOG_TITLE_SIZE];
};
#endif
