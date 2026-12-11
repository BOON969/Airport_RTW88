/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause */
/*
 * x86 asm/rwonce.h compatibility mapping for the macOS rtw88 build.
 *
 * Linux generates this architecture include as part of its kernel header
 * preparation. This project compiles selected Linux driver sources outside
 * the Linux Kbuild system, so provide the generic implementation directly.
 */
#ifndef _RTW88_COMPAT_ASM_RWONCE_H
#define _RTW88_COMPAT_ASM_RWONCE_H

#include <asm-generic/rwonce.h>

#endif /* _RTW88_COMPAT_ASM_RWONCE_H */
