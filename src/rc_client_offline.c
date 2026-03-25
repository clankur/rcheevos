#include "rc_client_offline.h"

#include <string.h>

/* ---- CRC32 (standard polynomial 0xEDB88320) ---- */

static uint32_t rc_offline_crc32_table[256];
static int rc_offline_crc32_table_initialized = 0;

void rc_offline_crc32_init_table(void) {
  uint32_t i, j, crc;
  if (rc_offline_crc32_table_initialized)
    return;
  for (i = 0; i < 256; i++) {
    crc = i;
    for (j = 0; j < 8; j++) {
      if (crc & 1)
        crc = (crc >> 1) ^ 0xEDB88320u;
      else
        crc >>= 1;
    }
    rc_offline_crc32_table[i] = crc;
  }
  rc_offline_crc32_table_initialized = 1;
}

uint32_t rc_offline_crc32(const uint8_t* data, uint32_t size) {
  uint32_t crc = 0xFFFFFFFFu;
  uint32_t i;
  if (!data || size == 0)
    return 0x00000000u;
  rc_offline_crc32_init_table();
  for (i = 0; i < size; i++)
    crc = rc_offline_crc32_table[(crc ^ data[i]) & 0xFF] ^ (crc >> 8);
  return crc ^ 0xFFFFFFFFu;
}

/* ---- Helper: build filename into a buffer ---- */

void rc_offline_build_filename(char* buffer, size_t buffer_size,
    const char* username, const char* game_hash, const char* suffix) {
  if (game_hash)
    snprintf(buffer, buffer_size, "%s_%s_%s", username, game_hash, suffix);
  else
    snprintf(buffer, buffer_size, "%s_%s", username, suffix);
}
