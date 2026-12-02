#include "status.h" 

const char *log_status_str(enum LogStatus st) {
  switch(st) {
    case LOG_OK: return "ok";
    case LOG_ERR_INVALID_TIME: return "data inválida";
    case LOG_ERR_INVALID_TITLE: return "título inválido";
    case LOG_ERR_INVALID_LEVEL: return "nível inválido";
    case LOG_ERR_NO_MEMORY: return "sem memória";
    case LOG_ERR_NULL_OUT: return "dado nulo";
  }
  return "erro desconhecido";
}
