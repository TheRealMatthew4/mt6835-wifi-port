/* SPDX-License-Identifier: GPL-2.0 */
/* The modem is not started on this port, so it shares no memory. */
#ifndef __MTK_CCCI_COMMON_H__
#define __MTK_CCCI_COMMON_H__
#define MD_SYS1 0
enum { SMEM_USER_RAW_MD_CONSYS };
static inline phys_addr_t get_smem_phy_start_addr(int md, int user, int *size) { if (size) *size = 0; return 0; }
#endif
