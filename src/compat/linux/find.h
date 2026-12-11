/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
 * macOS rtw88 compatibility shim.
 *
 * Bitmap search primitives used by this port are implemented in
 * src/compat/linux/bitops.h. Avoid importing upstream linux/find.h,
 * whose generic kernel implementations conflict with those shims and
 * depend on additional Linux-only helpers.
 */
#ifndef _LINUX_FIND_H
#define _LINUX_FIND_H
/* find_first_bit/find_first_zero_bit/find_next_bit/find_next_zero_bit
 * are supplied by compat/linux/bitops.h.
 */
#endif /* _LINUX_FIND_H */
