#ifndef STATUS_H
#define STATUS_H

enum LogStatus {
  LOG_ERR_NULL_OUT = -5,
  LOG_ERR_NO_MEMORY = -4,
  LOG_ERR_INVALID_TIME = -3,
  LOG_ERR_INVALID_LEVEL = -2,
  LOG_ERR_INVALID_TITLE = -1,
  LOG_OK = 1
};

#endif
