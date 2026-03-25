# Branch: feature/offline-storage-callbacks

## Testing (requires Linux)
- [ ] `cd test && make ARCH=x64 runtests` — existing test suite must pass (baseline: 2715/2720, 5 pre-existing float failures)
- [ ] Build and run offline tests: `gcc -I include -I src -I test test/test_rc_client_offline.c src/rc_client_offline.c src/rc_client.c src/rcheevos/*.c src/rapi/*.c src/rhash/md5.c src/rc_util.c src/rc_compat.c -o /tmp/test_offline -Wall && /tmp/test_offline`
- [ ] Verify 3/3 CRC32 tests pass
- [ ] Verify `rc_client_set_storage_callbacks()` compiles and links correctly with the test suite
