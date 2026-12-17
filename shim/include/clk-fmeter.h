/* clock frequency meter is not available on mainline */
#define CKGEN 0
#define ABIST 1
#define ABIST_2 2
#define VLPCK 3
enum { FM_AXI_CK, FM_CKGEN_NUM = 0, FM_APLL1_CK = 0, FM_ABIST_NUM = 0, FM_CKMON4_CK = 0, FM_ABIST2_NUM = 0, FM_SCP_CK = 0, FM_VLPCK_NUM = 0 };
static inline unsigned int mt_get_fmeter_freq(unsigned int id, int type) { return 0; }
