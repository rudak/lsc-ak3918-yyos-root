#!/bin/sh
# Refuse to commit obvious secrets or binary blobs.
# Usage: tools/check_no_secrets.sh [files...]
# With no arguments, scans the files staged in git.
set -eu

if [ "$#" -eq 0 ]; then
  files=$(git diff --cached --name-only --diff-filter=ACM)
else
  files="$*"
fi

[ -z "$files" ] && { echo "no files to scan"; exit 0; }

fail=0
for f in $files; do
  [ -f "$f" ] || continue
  if ! grep -Iq . "$f" 2>/dev/null; then
    echo "BINARY  $f"; fail=1; continue
  fi
  hits=$(grep -nEI \
    -e '-----BEGIN [A-Z0-9 ]*PRIVATE KEY-----' \
    -e '(gh[pousr]_[A-Za-z0-9]{20,}|github_pat_[A-Za-z0-9_]{20,})' \
    -e '(xox[baprs]-[A-Za-z0-9-]{10,}|AKIA[0-9A-Z]{16}|AIza[0-9A-Za-z_-]{35})' \
    -e '(password|passwd|psk|secret|token|local_key|device_id|ssid|wpa[_-]?key)[[:space:]]*[:=][[:space:]]*[^[:space:]]{6,}' \
    -e '([0-9A-Fa-f]{2}:){5}[0-9A-Fa-f]{2}' \
    -e '(^|[^0-9])(192\.168\.[0-9]|10\.[0-9]|172\.(1[6-9]|2[0-9]|3[01])\.)[0-9]' \
    -e '[0-9A-Fa-f]{40,}' \
    "$f" || true)
  if [ -n "$hits" ]; then
    echo "POSSIBLE SECRET / sensitive data in $f:"
    echo "$hits"
    fail=1
  fi
done

if [ "$fail" -ne 0 ]; then
  echo
  echo "SCAN FAILED — review the matches above before committing."
  exit 1
fi
echo "SCAN OK ($(echo $files | wc -w) file(s))"
