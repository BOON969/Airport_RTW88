/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
 * Minimal UDP definitions required by rtw88 TX DHCP detection.
 */
#ifndef _RTW88_COMPAT_LINUX_UDP_H
#define _RTW88_COMPAT_LINUX_UDP_H

#include "ip.h"

struct udphdr {
    __be16 source;
    __be16 dest;
    __be16 len;
    __sum16 check;
} __packed;

static inline struct udphdr *udp_hdr(const struct sk_buff *skb)
{
    struct iphdr *iph = ip_hdr(skb);
    unsigned int ihl = (unsigned int)(iph->version_ihl & 0x0f) * 4U;

    return (struct udphdr *)((u8 *)iph + ihl);
}

#endif /* _RTW88_COMPAT_LINUX_UDP_H */
