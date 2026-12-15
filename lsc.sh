function lsc() {
  if _lsc "$@"; then
      cd "$(cat /tmp/lsc.out)"
  fi
}
