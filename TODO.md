# Branch: feature/offline-credential-cache

## Testing (requires Linux)
- [ ] `cd test && make ARCH=x64 runtests` — existing test suite must pass (baseline: 2715/2720)
- [ ] Build and run offline tests: `gcc -I include -I src -I test test/test_rc_client_offline.c src/rc_client_offline.c src/rc_client.c src/rcheevos/*.c src/rapi/*.c src/rhash/md5.c src/rc_util.c src/rc_compat.c -o /tmp/test_offline -Wall && /tmp/test_offline`
- [ ] Verify 10/10 tests pass (3 CRC32 + 4 credential cache + 3 offline state)
- [ ] Verify offline fallback: login with server unreachable + cached credentials enters offline mode
- [ ] Verify online login caches credentials for future offline use
