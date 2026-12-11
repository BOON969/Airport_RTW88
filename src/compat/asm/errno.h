/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
 * Linux errno compatibility mapping for the standalone macOS build.
 * Linux generates asm/errno.h from asm-generic during Kbuild; this build
 * runs outside Kbuild, so include the generic Linux errno definitions.
 */
#ifndef _RTW88_COMPAT_ASM_ERRNO_H
#define _RTW88_COMPAT_ASM_ERRNO_H

#include <asm-generic/errno.h>

#endif /* _RTW88_COMPAT_ASM_ERRNO_H */
