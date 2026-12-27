#ifndef PL_ENTRY_H_3E434FD4
#define PL_ENTRY_H_3E434FD4

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "camtasia-2026-f5216cd6"
#define PL_VER "26.0.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
