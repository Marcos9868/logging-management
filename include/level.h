#ifndef LEVEL_H
#define LEVEL_H

typedef enum {
  LOG_LEVEL_DEBUG = 10,
  LOG_LEVEL_INFO = 20,
  LOG_LEVEL_WARNING = 30,
  LOG_LEVEL_ERROR = 40,
  LOG_LEVEL_CRITICAL = 50
} LogLevel;

int is_valid_level(int level);
#endif
