#pragma once

#include <cstddef>
#include <cstdint>

// Compile the guarded debug diagnostics in the native tests.
#define ESPHOME_LOG_HAS_DEBUG

namespace halo2_test {
// Keep arguments evaluated so native -Werror also checks production log sites.
template<typename... Args> void log(Args &&...) {}
template<size_t MaxBytes, typename... Args> void log_hex(const uint8_t *, size_t, Args &&...) {
  static_assert(MaxBytes > 0);
}
}  // namespace halo2_test

#define ESP_LOGD(...) ::halo2_test::log(__VA_ARGS__)
#define ESP_LOGI(...) ::halo2_test::log(__VA_ARGS__)
#define ESP_LOGV(...) ::halo2_test::log(__VA_ARGS__)
#define ESP_LOGD_HEX(tag, data, length, max_bytes, ...) ::halo2_test::log_hex<max_bytes>(data, length, tag, __VA_ARGS__)
#define ESP_LOGV_HEX(...) ESP_LOGD_HEX(__VA_ARGS__)
#define ESP_LOGW(...) ::halo2_test::log(__VA_ARGS__)
#define ESP_LOGCONFIG(...) ::halo2_test::log(__VA_ARGS__)
#define LOG_UPDATE_INTERVAL(...) ::halo2_test::log(__VA_ARGS__)
#define LOG_SELECT(...) ::halo2_test::log(__VA_ARGS__)
#define LOG_NUMBER(...) ::halo2_test::log(__VA_ARGS__)
#define LOG_SPI_DEVICE(...) ::halo2_test::log(TAG, __VA_ARGS__)
#define LOG_PIN(...) ::halo2_test::log(__VA_ARGS__)
#define ONOFF(value) ((value) ? "ON" : "OFF")
#define YESNO(value) ((value) ? "YES" : "NO")
