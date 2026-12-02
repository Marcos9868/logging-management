// Log.c
#include "log.h"
#include "level.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int create_log(Log *out, const char *title, const char *desc, int level, time_t date) {
  if (out == NULL) return LOG_ERR_NULL_OUT;
  if (title == NULL || title[0] == '\0') return LOG_ERR_INVALID_TITLE;
  if (!is_valid_level(level)) return LOG_ERR_INVALID_LEVEL;
  if (date == (time_t) -1) return LOG_ERR_INVALID_TIME;

  char *copyDesc = strdup(desc ? desc : "");
  if (copyDesc == NULL) return LOG_ERR_NO_MEMORY;

  snprintf(out->logTitle, sizeof out->logTitle, "%s", title);
  out->description = copyDesc; 
  out->createdAt = date;
  out->level = classify_log(title, desc);
  out->id = initial++;
  return LOG_OK;
}

int classify_log(const char *title, const char *desc) {
  return 0;
}

void log_init(Log *log) {
  log->id = 0;
  snprintf(log->logTitle, sizeof log->logTitle, "%s", "0");
//  log->logTitle = strdup('0');
  log->description = strdup("");
  log->createdAt = time(NULL);
}

void log_free(Log *log) {
  if (log == NULL) return;
  free(log->description);
  memset(log, 0, sizeof *log);
}

int build_datetime(time_t t, char *buf, size_t size) {
  if (buf == NULL || size == 0) {
    return LOG_ERR_NULL_OUT;
  }
  buf[0] = '\0';
  struct tm tm_info;
  if (localtime_r(&t, &tm_info) == NULL) return LOG_ERR_INVALID_TIME;
