#include "../../../../device_backend.hpp"

#include <atomic>

/** Allocates a distinct identity for devices and their managed textures. */
std::uint64_t d3d9ResourceIdentity() {
    static std::atomic<std::uint64_t> next{1};
    return next.fetch_add(1, std::memory_order_relaxed);
}
