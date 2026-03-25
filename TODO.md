# Branch: feature/offline-unlock-cache

## Testing (requires Linux)
- [ ] `cd test && make ARCH=x64 runtests` — existing test suite must pass (baseline: 2715/2720)
- [ ] Build and run offline tests (12/12 expected: 3 CRC32 + 4 credential + 2 game data + 3 offline state)
- [ ] Verify unlock data is cached on successful startsession
- [ ] Verify offline session loads cached unlocks and shows previously-earned achievements
- [ ] Verify missing unlock cache proceeds with empty list (all achievements locked but earnable)
