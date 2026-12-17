#!/bin/bash
# Build one vendor module directory against the 6.19 tree: mk.sh <dir> [make args]
B=$HOME/mt6835-mainline; d=$1; shift
make -C $B/linux O=$B/build-v619 ARCH=arm64 LLVM=1 M=$B/wifi-port/$d -j"$(nproc)" "$@" modules
