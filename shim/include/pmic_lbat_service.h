/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __MTK_LBAT_SERVICE_H__
#define __MTK_LBAT_SERVICE_H__
struct lbat_user;
static inline struct lbat_user *lbat_user_register(const char *name, unsigned int hv,
	unsigned int lv1, unsigned int lv2, void (*cb)(unsigned int)) { return NULL; }
#endif
