// Comment to maintain file
//
#include "level.h"
//
int is_valid_level(int level) {
  switch(level) {
    case LOG_LEVEL_DEBUG:
    case LOG_LEVEL_INFO:
    case LOG_LEVEL_WARNING:
    case LOG_LEVEL_ERROR:
    case LOG_LEVEL_CRITICAL:
      return 1;
    default:
      return 0;
  }
}
