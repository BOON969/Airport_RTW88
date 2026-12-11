/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause */
/*
 * Minimal Linux stddef compatibility for the macOS kernel build.
 * macOS SDK already supplies bool/true/false through stdbool.h; Linux's
 * enum { false, true } conflicts with those macros, so intentionally omit it.
 */
#ifndef _RTW88_COMPAT_LINUX_STDDEF_H
#define _RTW88_COMPAT_LINUX_STDDEF_H

#include <stddef.h>

#ifndef NULL
#define NULL ((void *)0)
#endif

#ifndef offsetof
#define offsetof(TYPE, MEMBER) __builtin_offsetof(TYPE, MEMBER)
#endif

#ifndef sizeof_field
#define sizeof_field(TYPE, MEMBER) sizeof(((TYPE *)0)->MEMBER)
#endif

#ifndef offsetofend
#define offsetofend(TYPE, MEMBER) (offsetof(TYPE, MEMBER) + sizeof_field(TYPE, MEMBER))
#endif

#ifndef __struct_group
#define __struct_group(TAG, NAME, ATTRS, MEMBERS...) \
    union { \
        struct { MEMBERS } ATTRS; \
        struct TAG { MEMBERS } ATTRS NAME; \
    }
#endif

#ifndef struct_group
#define struct_group(NAME, MEMBERS...) \
    __struct_group(/* no tag */, NAME, /* no attrs */, MEMBERS)
#endif

#ifndef DECLARE_FLEX_ARRAY
#define DECLARE_FLEX_ARRAY(TYPE, NAME) struct { struct { } __empty_##NAME; TYPE NAME[]; }
#endif

#endif /* _RTW88_COMPAT_LINUX_STDDEF_H */
