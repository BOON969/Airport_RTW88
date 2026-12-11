/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
/*
 * The macOS compatibility layer in linux/types.h owns list_head and the
 * list/hlist primitives used by this standalone rtw88 build.
 *
 * Do not include the upstream Linux list.h here: doing so defines the same
 * primitives a second time and pulls in Linux-only compiler annotations.
 */
#ifndef _LINUX_LIST_H
#define _LINUX_LIST_H

/* Definitions are supplied by src/compat/linux/types.h. */

#endif /* _LINUX_LIST_H */
