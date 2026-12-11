/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
 * macOS rtw88 compatibility shim.
 *
 * Error-pointer helpers are implemented by src/compat/linux/kernel.h,
 * which is force-included before upstream Linux headers in this build.
 * Do not include upstream linux/err.h: it would redefine those helpers
 * and pull Linux-only compiler annotations into the standalone build.
 */
#ifndef _LINUX_ERR_H
#define _LINUX_ERR_H
/* ERR_PTR, PTR_ERR, IS_ERR and IS_ERR_OR_NULL come from compat/kernel.h. */
#endif /* _LINUX_ERR_H */
