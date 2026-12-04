#pragma once

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

enum odx_graphics_operation {
    ODX_GFX_RELEASE, ODX_GFX_QUERY,
    ODX_DXGI_FACTORY, ODX_DXGI_ENUM, ODX_DXGI_DESC, ODX_DXGI_CURRENT, ODX_DXGI_FEATURE,
    ODX_DXGI_CHAIN, ODX_DXGI_PRESENT, ODX_DXGI_RESIZE, ODX_DXGI_BUFFER, ODX_DXGI_INDEX,
    ODX_D3D12_DEVICE, ODX_D3D12_QUEUE, ODX_D3D12_FENCE, ODX_D3D12_ALLOCATOR, ODX_D3D12_LIST,
    ODX_D3D12_HEAP, ODX_D3D12_INCREMENT, ODX_D3D12_ROOT, ODX_D3D12_PIPELINE, ODX_D3D12_RESOURCE,
    ODX_D3D12_FOOTPRINTS, ODX_D3D12_RTV, ODX_D3D12_DSV, ODX_D3D12_SRV, ODX_D3D12_REMOVED,
    ODX_D3D12_EXECUTE, ODX_D3D12_SIGNAL, ODX_D3D12_FENCE_VALUE, ODX_D3D12_FENCE_WAIT,
    ODX_D3D12_ALLOCATOR_RESET, ODX_D3D12_CPU_HEAP, ODX_D3D12_GPU_HEAP,
    ODX_D3D12_MAP, ODX_D3D12_UNMAP, ODX_D3D12_GPU_ADDRESS,
    ODX_D3D12_CLOSE, ODX_D3D12_RESET, ODX_D3D12_BARRIERS, ODX_D3D12_COPY_TEXTURE,
    ODX_D3D12_TARGETS, ODX_D3D12_CLEAR_COLOR, ODX_D3D12_CLEAR_DEPTH,
    ODX_D3D12_VIEWPORTS, ODX_D3D12_SCISSORS, ODX_D3D12_HEAPS, ODX_D3D12_BIND_ROOT,
    ODX_D3D12_CONSTANTS, ODX_D3D12_TABLE, ODX_D3D12_TOPOLOGY, ODX_D3D12_VERTICES, ODX_D3D12_DRAW
};

struct odx_graphics_call {
    uint64_t object;
    uint64_t args[8];
    uint64_t output;
    uint32_t operation;
    int32_t result;
    uint32_t direct;
    uint32_t reserved;
};

struct odx_graphics_adapter {
    uint16_t description[128];
    uint32_t vendor, device, subsystem, revision;
    uint64_t dedicated_video, dedicated_system, shared_system;
    uint32_t luid_low;
    int32_t luid_high;
    uint32_t flags;
};

struct odx_graphics_input_element {
    uint64_t name;
    uint32_t index, format, slot, offset, classification, step_rate;
};

struct odx_graphics_pipeline {
    uint64_t root, vs, vs_size, ps, ps_size, elements;
    uint32_t count, sample_mask, topology, target_count;
    uint32_t rtv[8], dsv, sample_count, sample_quality;
    uint32_t blend[82], raster[11], depth[13];
};

struct odx_graphics_transition {
    uint64_t resource;
    uint32_t type, flags, subresource, before, after, padding;
};

struct odx_graphics_copy_location {
    uint64_t resource;
    uint64_t offset;
    uint32_t type, index, format, width, height, depth, pitch, padding;
};

#endif
