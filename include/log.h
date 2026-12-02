#ifndef LOG_H
#define LOG_H
#include <stdint.h>
#include <time.h>
#include "status.h"

#define LOG_TITLE_SIZE 50

typedef struct {
  time_t createdAt;
  char *description;
  uint32_t id;
  int level;
  char logTitle[LOG_TITLE_SIZE];
} Log;

void log_free(Log *log);
void log_init(Log *log);
int create_log(Log *out, const char *title, const char *desc, int level, time_t date);
int classify_log(const char *title, const char *desc);
const char *log_status_str(enum LogStatus st);

#endif
