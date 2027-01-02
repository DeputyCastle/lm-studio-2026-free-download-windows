#ifndef PL_ENTRY_H_EAFA8814
#define PL_ENTRY_H_EAFA8814

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gpt4all-2026-c0928acb"
#define PL_VER "3.10.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
