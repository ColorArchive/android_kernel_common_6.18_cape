/* SPDX-License-Identifier: GPL-2.0-only */
/* minimal xlog stub for the oplus charger port */
#ifndef __LINUX_XLOG_H
#define __LINUX_XLOG_H
#include <linux/printk.h>
#define xlog_printk(level, tag, fmt, ...) pr_info("[%s] " fmt, tag, ##__VA_ARGS__)
#define xlog_ratelimit(level, tag, fmt, ...) pr_info_ratelimited("[%s] " fmt, tag, ##__VA_ARGS__)
#endif
