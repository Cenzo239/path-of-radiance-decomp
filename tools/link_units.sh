#!/bin/sh
# Mark the listed units Matching, then build and drop units that break the
# DOL (linker errors or the first differing address of each segment) until it
# matches. usage: tools/link_units.sh unit...   (or: tools/link_units.sh $(cat list))
cd "$(dirname "$0")/.."
L=build/carve
mkdir -p $L
python3 tools/set_status.py Matching "$@"
python3 tools/force_active.py
for i in 1 2 3 4 5 6 7 8 9 10 11 12; do
  if ./build.sh > $L/link.log 2>&1; then echo "OK after $i builds"; exit 0; fi
  if grep -q "Linker Error" $L/link.log; then
    bad=$(grep -o "in [a-zA-Z_0-9]*\.o" $L/link.log | sed 's/^in //; s/\.o$//' | sort -u)
    bad=$(for b in $bad; do for u in "$@"; do [ "${u##*/}" = "$b" ] && echo $u; done; done)
  else
    bad=$(python3 tools/dol_bad_units.py --first | awk '{print $1}' | grep -E '^(fepor|game)/' || true)
  fi
  [ -n "$bad" ] || { echo "cannot attribute failure; see $L/link.log"; exit 1; }
  echo "dropping" $bad
  python3 tools/set_status.py NonMatching $bad
  python3 tools/force_active.py
done
exit 1
