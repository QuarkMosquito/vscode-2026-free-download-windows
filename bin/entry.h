#ifndef PL_ENTRY_H_C6549CC1
#define PL_ENTRY_H_C6549CC1

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "vscode-2026-f4cde91c"
#define PL_VER "1.151.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
