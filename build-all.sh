#!/bin/bash
# Build all Wi-Fi modules in dependency order and collect them, stripped, in out/
set -e; cd "$(dirname "$0")"; P=$PWD; SYM=""; mkdir -p out
for d in connadp btif wmt wlan-adaptor gen4m; do
  ./mk.sh $d KBUILD_EXTRA_SYMBOLS="$SYM" > ../logs/$d.log 2>&1 || { echo "FAILED $d"; grep -E 'error:|^ERROR' ../logs/$d.log | sort -u | cut -c1-200 | head -40; exit 1; }
  SYM="$SYM $P/$d/Module.symvers"; for k in $d/*.ko; do llvm-strip --strip-debug -o out/$(basename $k) $k; done
done; ls -la out
