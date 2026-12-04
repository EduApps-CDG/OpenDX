#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include "device_backend.hpp"

#include <atomic>
#include <memory>
#include <new>

/** Allocates a distinct identity for devices and their managed textures. */
std::uint64_t d3d9ResourceIdentity() {
    static std::atomic<std::uint64_t> next{1};
    return next.fetch_add(1, std::memory_order_relaxed);
}

/** Takes ownership of the texture's CPU-side storage. */
IDirect3DBaseTexture9::IDirect3DBaseTexture9(D3D9TextureData* storage) : IUnknown{}, data(storage) {
}

/** Frees the CPU-side storage after the last reference is released. */
IDirect3DBaseTexture9::~IDirect3DBaseTexture9() {
    delete data;
}

/** Retains a reference shared by applications and the device's sampler binding. */
ULONG WINAPI IDirect3DBaseTexture9::AddRef() {
    const auto nativeAddRef = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3DBaseTexture9/AddRef.inc"
    };
    return ODX_DRI_CALL((data->driBaseTexture ? *data->driBaseTexture : odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get()), AddRef);
}

/** Deletes the underlying 2D texture once no reference remains. */
ULONG WINAPI IDirect3DBaseTexture9::Release() {
    const auto nativeRelease = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3DBaseTexture9/Release.inc"
    };
    return ODX_DRI_CALL((data->driBaseTexture ? *data->driBaseTexture : odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get()), Release);
}

/** Builds the lockable 2D interface around managed storage. */
IDirect3DTexture9::IDirect3DTexture9(D3D9TextureData* storage) : IDirect3DBaseTexture9(storage) {
}

/** Locks level zero with a pitch covering the full texture width. */
HRESULT WINAPI IDirect3DTexture9::LockRect(UINT level, D3DLOCKED_RECT* locked,
                                          const RECT* rect, DWORD flags) {
    const auto nativeLockRect = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DTexture9/LockRect.inc"
    };
    return ODX_DRI_CALL((data->driTexture ? *data->driTexture : odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get()), LockRect, level, locked, rect, flags);
}

/** Makes written texels visible to subsequent draws. */
HRESULT WINAPI IDirect3DTexture9::UnlockRect(UINT level) {
    const auto nativeUnlockRect = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DTexture9/UnlockRect.inc"
    };
    return ODX_DRI_CALL((data->driTexture ? *data->driTexture : odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get()), UnlockRect, level);
}

/** Allocates single-level managed BGRA storage for the native renderer. */
HRESULT WINAPI IDirect3DDevice9::CreateTexture(UINT width, UINT height, UINT levels, DWORD usage,
                                              D3DFORMAT format, D3DPOOL pool,
                                              IDirect3DTexture9** output, HANDLE* sharedHandle) {
    const auto nativeCreateTexture = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/CreateTexture.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), CreateTexture, width, height, levels, usage, format, pool, output, sharedHandle);
}

/** Updates sampler zero, preserving an input reference through rebinding. */
HRESULT WINAPI IDirect3DDevice9::SetTexture(DWORD stage, IDirect3DBaseTexture9* next) {
    const auto nativeSetTexture = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetTexture.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTexture, stage, next);
}

/** Translates supported Direct3D sampler settings to native state bits. */
HRESULT WINAPI IDirect3DDevice9::SetSamplerState(DWORD stage, D3DSAMPLERSTATETYPE state, DWORD value) {
    const auto nativeSetSamplerState = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetSamplerState.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetSamplerState, stage, state, value);
}

/** Accepts the fixed-function stage's supported texture color operations. */
HRESULT WINAPI IDirect3DDevice9::SetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value) {
    const auto nativeSetTextureStageState = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetTextureStageState.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTextureStageState, stage, state, value);
}
