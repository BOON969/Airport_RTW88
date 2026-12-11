/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause */
/*
 * The project defines container_of in linux/types.h. Do not pull in the
 * upstream Linux container_of.h here: it imports Linux stddef enums for
 * true/false, which conflict with the macOS SDK's stdbool macros.
 */
#ifndef _LINUX_CONTAINER_OF_H
#define _LINUX_CONTAINER_OF_H

/* container_of is provided by src/compat/linux/types.h. */

#endif /* _LINUX_CONTAINER_OF_H */
