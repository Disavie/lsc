function lscl() {
  while true; do
    if _lsc; then
      cd "$(cat /tmp/lsc.out)"
    else
      return
    fi
  done
}
