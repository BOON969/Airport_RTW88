/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause */
/*
 * x86-64 barrier compatibility for the macOS rtw88 driver build.
 *
 * Do not include Linux arch/x86/asm/barrier.h here: that header pulls in
 * generated kernel asm-offsets and runtime alternative-instruction machinery
 * which are only produced by a full Linux Kbuild. Clang's atomic fences
 * provide the required compiler/CPU ordering for this x86_64 target.
 */
#ifndef _RTW88_COMPAT_ASM_BARRIER_H
#define _RTW88_COMPAT_ASM_BARRIER_H

#define barrier() __asm__ __volatile__("" ::: "memory")

#define mb()  __atomic_thread_fence(__ATOMIC_SEQ_CST)
#define rmb() __atomic_thread_fence(__ATOMIC_ACQUIRE)
#define wmb() __atomic_thread_fence(__ATOMIC_RELEASE)

#define dma_mb()  mb()
#define dma_rmb() rmb()
#define dma_wmb() wmb()

#define __mb()  mb()
#define __rmb() rmb()
#define __wmb() wmb()

#define __smp_mb()  mb()
#define __smp_rmb() rmb()
#define __smp_wmb() wmb()

#define smp_mb()  mb()
#define smp_rmb() rmb()
#define smp_wmb() wmb()

#define smp_store_mb(var, value) do { \
    __atomic_store_n(&(var), (value), __ATOMIC_SEQ_CST); \
} while (0)

#define smp_store_release(p, v) \
    __atomic_store_n((p), (v), __ATOMIC_RELEASE)

#define smp_load_acquire(p) \
    __atomic_load_n((p), __ATOMIC_ACQUIRE)

#define __smp_store_release(p, v) smp_store_release((p), (v))
#define __smp_load_acquire(p) smp_load_acquire((p))

#endif /* _RTW88_COMPAT_ASM_BARRIER_H */
