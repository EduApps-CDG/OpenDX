#pragma once

#include <stdint.h>

struct OpenDxHudBatch {
    uint32_t first, count, left, top, right, bottom;
};

/* Compact geometry uses absolute 16-bit vertex indices and a single-channel atlas.
 * Batch ranges address indices, and the vertex color is packed as RGBA8. */
struct OpenDxHudVertex {
    float x, y, u, v;
    uint32_t rgba;
};

struct OpenDxHudFrame {
    const struct OpenDxHudVertex* vertices;
    const uint16_t* indices;
    const struct OpenDxHudBatch* batches;
    const uint8_t* atlas;
    uint32_t vertex_count, index_count, batch_count, atlas_width, atlas_height;
};

/* Internal API between the independent MangoHud and OpenDX builds.
 * The provider owns the arrays until the next call on the session. The
 * atlas is immutable and the nonzero geometry revision is session-scoped. */
struct OpenDxHudApi {
    void* (*create)(uint32_t api, uint32_t vendor, uint32_t device);
    void (*destroy)(void* session);
    void (*presented)(void* session, uint64_t now_ns);
    int (*render)(void* session, uint32_t width, uint32_t height, uint64_t now_ns,
                  struct OpenDxHudFrame* output, uint64_t* revision);
};

#ifdef __cplusplus
extern "C" {
#endif
/* Returns the renderer bridge's private callback table. */
const struct OpenDxHudApi* opendx_mangohud(void);
#ifdef __cplusplus
}
#endif
