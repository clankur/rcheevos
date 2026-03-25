# Branch: feature/offline-persistent-queue

## Testing (requires Linux)
- [ ] `cd test && make ARCH=x64 runtests` — existing test suite must pass (baseline: 2715/2720)
- [ ] Build and run offline tests (18/18 expected: 3 CRC32 + 4 credential + 2 game data + 6 queue + 3 offline state)
- [ ] Verify offline achievement unlock queues to disk immediately (crash-durable)
- [ ] Verify emulator shutdown saves pending online retries to queue
- [ ] Verify online login flushes queued unlocks with correct seconds_since_unlock
- [ ] Verify entries >14 days old are discarded at flush time
- [ ] Verify offline unlocks are forced to softcore (hardcore=0)
