/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _OPLUS_BOOT_H
#define _OPLUS_BOOT_H
#include <linux/types.h>

enum {
	MSM_BOOT_MODE__NORMAL,
	MSM_BOOT_MODE__FASTBOOT,
	MSM_BOOT_MODE__RECOVERY,
	MSM_BOOT_MODE__FACTORY,
	MSM_BOOT_MODE__RF,
	MSM_BOOT_MODE__WLAN,
	MSM_BOOT_MODE__MOS,
	MSM_BOOT_MODE__CHARGE,
	MSM_BOOT_MODE__SILENCE,
	MSM_BOOT_MODE__SAU,
	MSM_BOOT_MODE__AGING = 998,
	MSM_BOOT_MODE__SAFE = 999,
};

extern int get_boot_mode(void);
extern bool qpnp_is_power_off_charging(void);
extern bool qpnp_is_charger_reboot(void);
static inline bool op_is_monitorable_boot(void) { return false; }
static inline int phx_is_normal_mode(void) { return get_boot_mode() == MSM_BOOT_MODE__NORMAL; }
static inline int phx_is_userdebug(void) { return 0; }
static inline int phx_is_boot_from_normal(void) { return get_boot_mode() == MSM_BOOT_MODE__NORMAL; }
#endif /* _OPLUS_BOOT_H */
