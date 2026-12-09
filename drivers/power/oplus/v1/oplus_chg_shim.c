// SPDX-License-Identifier: GPL-2.0-only
/*
 * 6.18 port shims for symbols normally provided by OPLUS vendor modules
 * (oplus_project, oplus_boot_mode, test-kit, panel event notifier, dwc3-msm...)
 * that are not part of this bring-up tree yet.
 */
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/notifier.h>
#include <linux/of.h>
#include <soc/oplus/system/oplus_project.h>
#include <soc/oplus/system/boot_mode.h>

/* Cape (OnePlus Ace Pro, PLK110): project ids 0x5551 / 0x5552 */
#define OPLUS_CAPE_PROJECT_ID	0x5551

unsigned int get_project(void)
{
	return OPLUS_CAPE_PROJECT_ID;
}

unsigned int get_prj(void)
{
	return OPLUS_CAPE_PROJECT_ID;
}

unsigned int get_eng_version(void)
{
	return 0;
}

int get_boot_mode(void)
{
	return 0; /* MSM_BOOT_MODE__NORMAL */
}

bool qpnp_is_power_off_charging(void)
{
	return false;
}

int oplus_mtk_gauge_init(void)
{
	return 0;
}

int msm_drm_register_client(struct notifier_block *nb)
{
	return 0;
}

int msm_drm_unregister_client(struct notifier_block *nb)
{
	return 0;
}

void oplus_dwc3_config_usbphy_pfunc(bool (*pfunc)(void))
{
}
