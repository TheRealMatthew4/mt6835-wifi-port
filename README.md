# `mt6835-wifi-port` — Wi-Fi & Native Bluetooth for MT6835 (`vegas`) on Linux 6.19

Out-of-tree MediaTek Connsys Wi-Fi and native BlueZ Bluetooth port for the Motorola Moto G Power 2026 (`vegas` / `XT2617V`) running mainline Linux `v6.19` ([`mt6835-linux-6.19`](https://github.com/TheRealMatthew4/mt6835-linux-6.19)).

## Components
- **Kernel modules** (built against the 6.19 kernel build tree):
  - `connadp` — Connsys adapter (`connadp.ko`)
  - `wmt` — Wireless Management Task driver (`wmt_drv.ko`, `wmt_chrdev_wifi.ko`)
  - `btif` — BTIF serial transport (`btif_drv.ko`)
  - `gen4m` / `wlan-adaptor` — MediaTek Gen4m Wi-Fi driver (`wlan_drv_gen4m_6835.ko`)
  - `btstp` — Native BlueZ HCI driver (`vegas_btstp.ko`)
- **Userspace helpers**:
  - `vegas-wmtd` + `vegas-wmtd.service` — Minimal WMT daemon handling Connsys firmware download / power-on without Android's `wmt_launcher`
  - `vegas-wifi-start-mainline` — Loads modules in dependency order and brings up `wlan0`

## Current State (Verified on `6.19.0-dirty #138`)
- **Wi-Fi (`wlan0`)**: Working (`wlan_drv_gen4m_6835` + `wmt_drv` + `vegas-wmtd`), connects to LAN/Internet and survives `s2idle` suspend/resume.
- **Bluetooth**: Working (`vegas_btstp` registered with BlueZ, controller active).

## Building
Point `KDIR` / kernel build paths in `build-all.sh` (or `mk.sh`) to your `mt6835-linux-6.19` build directory and run:
```bash
./build-all.sh
```

See [`mt6835-mainline`](https://github.com/TheRealMatthew4/mt6835-mainline) for the overall project status and [`mt6835-linux-6.19`](https://github.com/TheRealMatthew4/mt6835-linux-6.19) for the kernel tree.

## License

GPL-2.0, see [`LICENSE`](LICENSE) and [`NOTICE.md`](NOTICE.md).
