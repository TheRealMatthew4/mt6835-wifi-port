#!/bin/bash
# errs.sh <dir>: build and print unique compile errors
cd $HOME/mt6835-mainline/wifi-port; ./mk.sh $1 -k KBUILD_MODPOST_WARN=1 > ../logs/$1.log 2>&1
grep -E 'error:|fatal|No rule|multiple def|duplicate symbol' ../logs/$1.log | sort -u | sed "s#$HOME/mt6835-mainline/##g" | cut -c1-260 | head -${2:-70}; echo "compiled: $(grep -c 'CC \[M\]' ../logs/$1.log) errors: $(grep -c 'error:' ../logs/$1.log)"; ls -la $1/*.ko 2>/dev/null
