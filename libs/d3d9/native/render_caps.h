#pragma once

#include <stdint.h>
#include <d3d9.h>

enum { odx_d3d9_profile_texture_dimension = 1024, odx_d3d9_gen12_render_targets = 3 };

#ifdef __cplusplus
#define ODX_D3D9_CAPS_STORAGE static constexpr
#else
#define ODX_D3D9_CAPS_STORAGE static const
#endif

// Use the same fixed-function capabilities on the native SDK and Windows ABI.
ODX_D3D9_CAPS_STORAGE D3DCAPS9 odx_d3d9_render_caps = {
    .DeviceType = D3DDEVTYPE_HAL,
    .PresentationIntervals = D3DPRESENT_INTERVAL_IMMEDIATE,
    .DevCaps = D3DDEVCAPS_HWRASTERIZATION | D3DDEVCAPS_DRAWPRIMTLVERTEX,
    .PrimitiveMiscCaps = D3DPMISCCAPS_CULLNONE | D3DPMISCCAPS_CULLCW | D3DPMISCCAPS_CULLCCW,
    .RasterCaps = D3DPRASTERCAPS_ZTEST,
    .ZCmpCaps = D3DPCMPCAPS_LESSEQUAL,
    .ShadeCaps = D3DPSHADECAPS_COLORGOURAUDRGB,
    .TextureCaps = D3DPTEXTURECAPS_PERSPECTIVE | D3DPTEXTURECAPS_ALPHA,
    .TextureFilterCaps = D3DPTFILTERCAPS_MINFPOINT | D3DPTFILTERCAPS_MINFLINEAR |
                         D3DPTFILTERCAPS_MAGFPOINT | D3DPTFILTERCAPS_MAGFLINEAR,
    .TextureAddressCaps = D3DPTADDRESSCAPS_WRAP | D3DPTADDRESSCAPS_CLAMP | D3DPTADDRESSCAPS_INDEPENDENTUV,
    .MaxTextureWidth = odx_d3d9_profile_texture_dimension,
    .MaxTextureHeight = odx_d3d9_profile_texture_dimension,
    .MaxTextureAspectRatio = odx_d3d9_profile_texture_dimension,
    // The current pipeline uses one fixed-function stage with no application shaders.
    .FVFCaps = 1,
    .TextureOpCaps = D3DTEXOPCAPS_SELECTARG1 | D3DTEXOPCAPS_MODULATE,
    .MaxTextureBlendStages = 1,
    .MaxSimultaneousTextures = 1,
    .MaxPrimitiveCount = UINT32_MAX / 3,
    .NumberOfAdaptersInGroup = 1,
    .NumSimultaneousRTs = 1,
};

#undef ODX_D3D9_CAPS_STORAGE
