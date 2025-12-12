#ifndef LOGGER_H
#define LOGGER_H

#include <stdio.h>
#include <stdbool.h>
#include <stdarg.h>

typedef enum {
    LOG_LEVEL_DEBUG,
    LOG_LEVEL_INFO,
    LOG_LEVEL_WARN,
    LOG_LEVEL_ERROR
} log_level_t;

/*
 * Initialize logger.
 *  - path: log file path
 *  - max_size: Rotate when file grows beyond this size in bytes
 *  - thread_safe: enable mutex locking
*/
int log_init(const char *path, size_t max_size, bool thread_safe);

void log_close(void);

void log_debug(const char *fmt, ...);
void log_info(const char *fmt, ...);
void log_warn(const char *fmt, ...);
void log_error(const char *fmt, ...);

#endif
