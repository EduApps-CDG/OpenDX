#pragma once

#include <d3d9.h>

/** Checks the two color layouts supported by managed, single-level 2D textures. */
static inline BOOL odx_d3d9_texture2d_format(D3DFORMAT format) {
    return format == D3DFMT_A8R8G8B8 || format == D3DFMT_X8R8G8B8;
}

/** Identifies the linear XRGB layout usable as both a texture and a color target. */
static inline BOOL odx_d3d9_render_target_texture_format(D3DFORMAT format) {
    return format == D3DFMT_X8R8G8B8;
}

/** Checks the depth layouts used by the native Intel renderer and its software fallback. */
static inline BOOL odx_d3d9_depth_surface_format(D3DFORMAT format, BOOL accelerated) {
    return format == D3DFMT_D24X8 || (accelerated && format == D3DFMT_D16);
}

/** Matches the capabilities of an identified Intel renderer against a D3D9 format query. */
static inline HRESULT odx_d3d9_check_device_format(D3DFORMAT display, DWORD usage,
        D3DRESOURCETYPE resource, D3DFORMAT format, BOOL accelerated, BOOL renderTargets) {
    // Presentation uses the XRGB desktop layout exposed by the factory.
    if (display != D3DFMT_X8R8G8B8) return D3DERR_NOTAVAILABLE;
    // Texture queries select either the managed sampler path or the hardware color target.
    if (resource == D3DRTYPE_TEXTURE) {
        const DWORD creationUsage = usage & ~D3DUSAGE_QUERY_FILTER;
        const BOOL supported = creationUsage == 0 ? odx_d3d9_texture2d_format(format) :
            creationUsage == D3DUSAGE_RENDERTARGET && renderTargets && odx_d3d9_render_target_texture_format(format);
        return supported ? D3D_OK : D3DERR_NOTAVAILABLE;
    }
    // The existing renderable color and depth surfaces are the implicit backbuffer and depth attachment.
    if (resource == D3DRTYPE_SURFACE &&
        ((usage == D3DUSAGE_RENDERTARGET && format == D3DFMT_X8R8G8B8) ||
         (usage == D3DUSAGE_DEPTHSTENCIL && odx_d3d9_depth_surface_format(format, accelerated)))) {
        return D3D_OK;
    }
    return D3DERR_NOTAVAILABLE;
}
