/* SPDX-License-Identifier: GPL-2.0 */
/* cfg80211 6.19 callback signatures adapted to the 5.15-era handlers.
 * This radio is single-link, so link/radio ids are always 0/-1 and dropped.
 */
static int v_add_key(struct wiphy *w, struct net_device *d, int link, u8 idx,
		     bool pw, const u8 *mac, struct key_params *p)
{ return mtk_cfg_add_key(w, d, idx, pw, mac, p); }
static int v_get_key(struct wiphy *w, struct net_device *d, int link, u8 idx,
		     bool pw, const u8 *mac, void *c,
		     void (*cb)(void *, struct key_params *))
{ return mtk_cfg_get_key(w, d, idx, pw, mac, c, cb); }
static int v_del_key(struct wiphy *w, struct net_device *d, int link, u8 idx,
		     bool pw, const u8 *mac)
{ return mtk_cfg_del_key(w, d, idx, pw, mac); }
static int v_set_default_mgmt_key(struct wiphy *w, struct net_device *d,
				  int link, u8 idx)
{ return mtk_cfg_set_default_mgmt_key(w, d, idx); }
static int v_set_default_key(struct wiphy *w, struct net_device *d, int link,
			     u8 idx, bool uc, bool mc)
{ return mtk_cfg_set_default_key(w, d, idx, uc, mc); }
static int v_tdls_mgmt(struct wiphy *w, struct net_device *d, const u8 *peer,
		       int link, u8 act, u8 tok, u16 st, u32 cap, bool init,
		       const u8 *buf, size_t len)
{ return mtk_cfg_tdls_mgmt(w, d, peer, act, tok, st, cap, init, buf, len); }
static int v_start_radar(struct wiphy *w, struct net_device *d,
			 struct cfg80211_chan_def *c, u32 ms, int link)
{ return mtk_cfg_start_radar_detection(w, d, c, ms); }
static int v_change_beacon(struct wiphy *w, struct net_device *d,
			   struct cfg80211_ap_update *u)
{ return mtk_cfg_change_beacon(w, d, &u->beacon); }
static int v_stop_ap(struct wiphy *w, struct net_device *d, unsigned int link)
{ return mtk_cfg_stop_ap(w, d); }
static int v_set_wiphy_params(struct wiphy *w, int radio, u32 changed)
{ return mtk_cfg_set_wiphy_params(w, changed); }
static int v_set_bitrate_mask(struct wiphy *w, struct net_device *d,
			      unsigned int link, const u8 *peer,
			      const struct cfg80211_bitrate_mask *m)
{ return mtk_cfg_set_bitrate_mask(w, d, peer, m); }
static int v_set_txpower(struct wiphy *w, struct wireless_dev *wd, int radio,
			 enum nl80211_tx_power_setting t, int mbm)
{ return mtk_cfg_set_txpower(w, wd, t, mbm); }
static int v_get_txpower(struct wiphy *w, struct wireless_dev *wd, int radio,
			 unsigned int link, int *dbm)
{ return mtk_cfg_get_txpower(w, wd, dbm); }
