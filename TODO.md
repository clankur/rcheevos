# Branch: feature/offline-game-data-cache

## Testing (requires Linux)
- [ ] `cd test && make ARCH=x64 runtests` — existing test suite must pass (baseline: 2715/2720)
- [ ] Build and run offline tests (12/12 expected: 3 CRC32 + 4 credential + 2 game data + 3 offline state)
- [ ] Verify game data is cached on successful online fetch (endpoint: r=achievementsets)
- [ ] Verify offline game load uses cached data when server unreachable
- [ ] Verify graceful error when no cache exists for a game never loaded online
