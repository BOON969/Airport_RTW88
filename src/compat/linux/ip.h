/* SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
 * Minimal IPv4 definitions required by rtw88 TX DHCP detection.
 * Avoid importing Linux UAPI headers into the macOS kernel build.
 */
#ifndef _RTW88_COMPAT_LINUX_IP_H
#define _RTW88_COMPAT_LINUX_IP_H

#include "types.h"
#include "if_ether.h"
#include "skbuff.h"

#ifndef IPPROTO_UDP
#define IPPROTO_UDP 17
#endif

struct iphdr {
    u8 version_ihl;
    u8 tos;
    __be16 tot_len;
    __be16 id;
    __be16 frag_off;
    u8 ttl;
    u8 protocol;
    __sum16 check;
    __be32 saddr;
    __be32 daddr;
} __packed;

/* rtw_tx_bmc_needs_dtim() receives an Ethernet-framed skb. */
static inline struct iphdr *ip_hdr(const struct sk_buff *skb)
{
    return (struct iphdr *)(skb->data + ETH_HLEN);
}

#endif /* _RTW88_COMPAT_LINUX_IP_H */
