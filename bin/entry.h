#ifndef PL_ENTRY_H_2ED34E5D
#define PL_ENTRY_H_2ED34E5D

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "pyrit-2026-ebab7df3"
#define PL_VER "1.2.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
