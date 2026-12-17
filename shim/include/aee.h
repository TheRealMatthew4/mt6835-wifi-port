/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __AEE_H__
#define __AEE_H__
#include <linux/printk.h>
#define DB_OPT_DEFAULT		0
#define DB_OPT_FTRACE		BIT(0)
#define DB_OPT_WCN_ISSUE_INFO	BIT(19)
#define aee_kernel_exception(m, fmt, ...)	pr_err("[%s] " fmt, m, ##__VA_ARGS__)
#define aee_kernel_warning(m, fmt, ...)		pr_warn("[%s] " fmt, m, ##__VA_ARGS__)
#define aee_kernel_warning_api(file, line, opt, m, fmt, ...) pr_warn("[%s] " fmt, m, ##__VA_ARGS__)
#define aed_combo_exception_api(log, ls, phy, ps, detail, opt) pr_err("connsys exception: %s\n", (const char *)(detail))
#define aed_combo_exception(log, ls, phy, ps, detail) aed_combo_exception_api(log, ls, phy, ps, detail, 0)
#endif
