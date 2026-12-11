#pragma once

#include <stdint.h>

#ifdef OPENDX_WINE

enum odx_wine_call {
    ODX_WINE_PROBE,
    ODX_WINE_SETUP_VERSION,
    ODX_WINE_COMPILE,
    ODX_WINE_COMPILE_CONTINUE,
    ODX_WINE_BLOB_COPY,
    ODX_WINE_BLOB_RELEASE,
    ODX_WINE_ROOT_SIGNATURE,
    ODX_WINE_D3D9,
    ODX_WINE_GRAPHICS,
    ODX_WINE_CALL_COUNT
};

#define ODX_WINE_PROTOCOL 2u

struct odx_wine_version {
    uint32_t version;
    uint32_t revision;
    int32_t result;
};

struct odx_wine_x11_window {
    uint32_t xid;
    int32_t x, y;
};

#ifdef OPENDX_WINE_D3D9

enum odx_wine_d3d9_operation {
    ODX_D3D9_ADAPTERS, ODX_D3D9_CREATE, ODX_D3D9_RELEASE, ODX_D3D9_RESET,
    ODX_D3D9_TEST, ODX_D3D9_BEGIN, ODX_D3D9_END, ODX_D3D9_PRESENT,
    ODX_D3D9_CLEAR, ODX_D3D9_DRAW, ODX_D3D9_FVF, ODX_D3D9_TRANSFORM,
    ODX_D3D9_RENDER_STATE, ODX_D3D9_SAMPLER_STATE, ODX_D3D9_TEXTURE_STATE,
    ODX_D3D9_TEXTURE_CREATE, ODX_D3D9_TEXTURE_SET, ODX_D3D9_TEXTURE_RELEASE,
    ODX_D3D9_TEXTURE_READ, ODX_D3D9_TEXTURE_WRITE, ODX_D3D9_SYNC,
    ODX_D3D9_ADAPTER_DISPLAY_MODE, ODX_D3D9_RENDER_TARGET, ODX_D3D9_DRAW_INDEXED_UP,
    ODX_D3D9_PIXEL_SHADER_CREATE, ODX_D3D9_PIXEL_SHADER_SET, ODX_D3D9_PIXEL_SHADER_RELEASE,
    ODX_D3D9_PIXEL_SHADER_FUNCTION, ODX_D3D9_PIXEL_SHADER_CONSTANT,
    ODX_D3D9_TEXTURE_MAP
};

enum odx_wine_shader_constant_type {
    ODX_D3D9_SHADER_CONSTANT_FLOAT, ODX_D3D9_SHADER_CONSTANT_INT, ODX_D3D9_SHADER_CONSTANT_BOOL
};

struct odx_wine_present_parameters {
    uint32_t width, height, format, count, multisample, quality, swap_effect;
    uint32_t windowed, depth, depth_format, flags, refresh, interval;
    struct odx_wine_x11_window x11;
    uint32_t direct;
};

struct odx_wine_d3d9 {
    uint64_t object;
    uint64_t pointer;
    union {
        uint64_t returned;
        /** Optional input to Clear and Draw: the device viewport to apply before recording. */
        uint64_t viewport;
    };
    uint32_t operation;
    uint32_t argument[8];
    int32_t result;
};

#endif

#ifdef OPENDX_WINE_SHADER

enum odx_wine_include_action {
    ODX_WINE_INCLUDE_DONE,
    ODX_WINE_INCLUDE_OPEN,
    ODX_WINE_INCLUDE_CLOSE
};

struct odx_wine_define {
    uint64_t name;
    uint64_t definition;
};

struct odx_wine_blob {
    uint64_t handle;
    uint64_t size;
};

struct odx_wine_copy {
    uint64_t handle;
    uint64_t destination;
    uint64_t size;
};

struct odx_wine_include {
    uint64_t filename;
    uint64_t parent;
    uint64_t contents;
    uint32_t size;
    uint32_t type;
    uint32_t action;
    int32_t result;
    char name[1024];
};

struct odx_wine_compile {
    uint64_t source;
    uint64_t size;
    uint64_t filename;
    uint64_t entry;
    uint64_t profile;
    uint64_t defines;
    uint64_t job;
    uint32_t count;
    uint32_t flags;
    uint32_t effect_flags;
    uint32_t want_diagnostics;
    uint32_t with_includes;
    int32_t result;
    struct odx_wine_blob code;
    struct odx_wine_blob diagnostics;
    struct odx_wine_include include;
};

struct odx_wine_range {
    uint32_t type, count, shader_register, register_space, offset;
};

struct odx_wine_sampler {
    uint32_t filter, address_u, address_v, address_w;
    float mip_bias;
    uint32_t anisotropy, compare, border;
    float min_lod, max_lod;
    uint32_t shader_register, register_space, visibility;
};

struct odx_wine_root_parameter {
    uint64_t ranges;
    uint32_t type, visibility, count, shader_register, register_space;
    uint32_t reserved;
};

struct odx_wine_root_signature {
    uint64_t parameters, samplers;
    uint32_t parameter_count, sampler_count, flags, version;
    uint32_t want_diagnostics;
    int32_t result;
    struct odx_wine_blob signature, diagnostics;
};

#endif

#include "graphics_protocol.h"

#endif
