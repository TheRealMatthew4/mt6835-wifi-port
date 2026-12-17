/* SPDX-License-Identifier: GPL-2.0 */
/* Vendor 5.15 -> mainline 6.19 API compatibility, force-included. */
#ifndef VEGAS_COMPAT_H
#define VEGAS_COMPAT_H
#include <linux/version.h>
#include <linux/types.h>
#include <linux/kernel.h>
#include <linux/module.h>
#include <linux/device.h>
#include <linux/slab.h>
#include <linux/vmalloc.h>
#include <linux/io.h>
#include <linux/string.h>
#include <linux/timer.h>
#include <linux/proc_fs.h>
#include <linux/uaccess.h>
#include <linux/pm_wakeup.h>
#include <linux/sched/clock.h>
#include <linux/stdarg.h>
#include <linux/soc/mediatek/mtk_sip_svc.h>

#define del_timer(t)		timer_delete(t)
#define del_timer_sync(t)	timer_delete_sync(t)
#ifndef from_timer
#define from_timer(var, t, f)	timer_container_of(var, t, f)
#endif
#define PDE_DATA(inode)		pde_data(inode)
#define strlcpy(d, s, n)	strscpy(d, s, n)

/* class_create() lost its owner argument in 6.4. */
#define VEGAS_CC1(name)		(class_create)(name)
#define VEGAS_CC2(owner, name)	(class_create)(name)
#define VEGAS_CC_PICK(a, b, c, ...) c
#define class_create(...) \
	VEGAS_CC_PICK(__VA_ARGS__, VEGAS_CC2, VEGAS_CC1)(__VA_ARGS__)

/* Legacy wireless-extension events; NetworkManager uses nl80211 instead. */
#include <net/iw_handler.h>
#define wireless_send_event(dev, cmd, wrqu, extra) \
	((void)(dev), (void)(cmd), (void)(wrqu), (void)(extra))

#ifndef MTK_SIP_KERNEL_CONNSYS_CONTROL
#define MTK_SIP_KERNEL_CONNSYS_CONTROL	MTK_SIP_SMC_CMD(0x534)
#define MTK_SIP_KERNEL_WLAN_CONTROL	MTK_SIP_SMC_CMD(0x535)
#define MTK_SIP_KERNEL_BT_CONTROL	MTK_SIP_SMC_CMD(0x536)
#endif
#ifndef MTK_SIP_EMIMPU_CONTROL
#define MTK_SIP_EMIMPU_CONTROL		MTK_SIP_SMC_CMD(0x50B)
#endif
#endif
