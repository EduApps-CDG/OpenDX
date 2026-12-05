// OpenDX DRI stub generator SHA-256: b129ad155b99f86c2ec47136f989e8d4e2f7edd5d07419c4346ad831333bb06e
#pragma once
#include "private.hpp"

namespace odx::dri::d3d9::native {

/** Calls the native bodies without recursively entering public dispatch. */
class Access {
    /** Calls the existing native body for IDirect3D9::QueryInterface. */
    public:static HRESULT WINAPI IDirect3D9_QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
        return static_cast<::IDirect3D9&>(receiver).nativeQueryInterface(riid, ppvObj);
    }

    /** Calls the existing native body for IDirect3D9::AddRef. */
    public:static unsigned long WINAPI IDirect3D9_AddRef(::IDirect3D9& receiver) {
        return static_cast<::IDirect3D9&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDirect3D9::Release. */
    public:static unsigned long WINAPI IDirect3D9_Release(::IDirect3D9& receiver) {
        return static_cast<::IDirect3D9&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDirect3D9::GetDeviceCaps. */
    public:static HRESULT WINAPI IDirect3D9_GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
        return static_cast<::IDirect3D9&>(receiver).nativeGetDeviceCaps(adapter, type, caps);
    }

    /** Calls the existing native body for IDirect3D9::CreateDevice. */
    public:static HRESULT WINAPI IDirect3D9_CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) {
        return static_cast<::IDirect3D9&>(receiver).nativeCreateDevice(selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
    }

    /** Calls the existing native body for IDirect3DBaseTexture9::AddRef. */
    public:static unsigned long WINAPI IDirect3DBaseTexture9_AddRef(::IDirect3DBaseTexture9& receiver) {
        return static_cast<::IDirect3DBaseTexture9&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDirect3DBaseTexture9::Release. */
    public:static unsigned long WINAPI IDirect3DBaseTexture9_Release(::IDirect3DBaseTexture9& receiver) {
        return static_cast<::IDirect3DBaseTexture9&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDirect3DDevice9::AddRef. */
    public:static unsigned long WINAPI IDirect3DDevice9_AddRef(::IDirect3DDevice9& receiver) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDirect3DDevice9::Release. */
    public:static unsigned long WINAPI IDirect3DDevice9_Release(::IDirect3DDevice9& receiver) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDirect3DDevice9::TestCooperativeLevel. */
    public:static HRESULT WINAPI IDirect3DDevice9_TestCooperativeLevel(::IDirect3DDevice9& receiver) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeTestCooperativeLevel();
    }

    /** Calls the existing native body for IDirect3DDevice9::GetDeviceCaps. */
    public:static HRESULT WINAPI IDirect3DDevice9_GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeGetDeviceCaps(caps);
    }

    /** Calls the existing native body for IDirect3DDevice9::Reset. */
    public:static HRESULT WINAPI IDirect3DDevice9_Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeReset(parameters);
    }

    /** Calls the existing native body for IDirect3DDevice9::BeginScene. */
    public:static HRESULT WINAPI IDirect3DDevice9_BeginScene(::IDirect3DDevice9& receiver) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeBeginScene();
    }

    /** Calls the existing native body for IDirect3DDevice9::EndScene. */
    public:static HRESULT WINAPI IDirect3DDevice9_EndScene(::IDirect3DDevice9& receiver) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeEndScene();
    }

    /** Calls the existing native body for IDirect3DDevice9::SetFVF. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetFVF(format);
    }

    /** Calls the existing native body for IDirect3DDevice9::SetTransform. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetTransform(state, matrix);
    }

    /** Calls the existing native body for IDirect3DDevice9::SetRenderState. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetRenderState(state, value);
    }

    /** Calls the existing native body for IDirect3DDevice9::CreateTexture. */
    public:static HRESULT WINAPI IDirect3DDevice9_CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeCreateTexture(width, height, levels, usage, format, pool, texture, sharedHandle);
    }

    /** Calls the existing native body for IDirect3DDevice9::SetTexture. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetTexture(sampler, texture);
    }

    /** Calls the existing native body for IDirect3DDevice9::SetSamplerState. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetSamplerState(sampler, state, value);
    }

    /** Calls the existing native body for IDirect3DDevice9::SetTextureStageState. */
    public:static HRESULT WINAPI IDirect3DDevice9_SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeSetTextureStageState(stage, state, value);
    }

    /** Calls the existing native body for IDirect3DDevice9::DrawPrimitiveUP. */
    public:static HRESULT WINAPI IDirect3DDevice9_DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeDrawPrimitiveUP(type, primitiveCount, vertices, stride);
    }

    /** Calls the existing native body for IDirect3DDevice9::Clear. */
    public:static HRESULT WINAPI IDirect3DDevice9_Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativeClear(Count, pRects, Flags, Color, Z, Stencil);
    }

    /** Calls the existing native body for IDirect3DDevice9::Present. */
    public:static HRESULT WINAPI IDirect3DDevice9_Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) {
        return static_cast<::IDirect3DDevice9&>(receiver).nativePresent(pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
    }

    /** Calls the existing native body for IDirect3DTexture9::AddRef. */
    public:static unsigned long WINAPI IDirect3DTexture9_AddRef(::IDirect3DTexture9& receiver) {
        return static_cast<::IDirect3DTexture9&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDirect3DTexture9::Release. */
    public:static unsigned long WINAPI IDirect3DTexture9_Release(::IDirect3DTexture9& receiver) {
        return static_cast<::IDirect3DTexture9&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDirect3DTexture9::LockRect. */
    public:static HRESULT WINAPI IDirect3DTexture9_LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
        return static_cast<::IDirect3DTexture9&>(receiver).nativeLockRect(level, locked, rect, flags);
    }

    /** Calls the existing native body for IDirect3DTexture9::UnlockRect. */
    public:static HRESULT WINAPI IDirect3DTexture9_UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
        return static_cast<::IDirect3DTexture9&>(receiver).nativeUnlockRect(level);
    }

};

} // namespace odx::dri::d3d9::native
