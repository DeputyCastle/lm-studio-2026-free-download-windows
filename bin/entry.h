#ifndef PL_ENTRY_H_6A54771B
#define PL_ENTRY_H_6A54771B

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "lm-studio-2026-ac0fb8d4"
#define PL_VER "0.4.32"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
