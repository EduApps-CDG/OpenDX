// OpenDX DRI stub generator SHA-256: 1cc478fe94c1c28b731aae002eba7edc8f0af7ce0231b80075ee0ce95cc64e04
#pragma once
#include "../../generic/exports.hpp"
#include "../../generic/IDirect3D9.hpp"
#include "../../generic/IDirect3DBaseTexture9.hpp"
#include "../../generic/IDirect3DDevice9.hpp"
#include "../../generic/IDirect3DTexture9.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Supplies IDirect3D9 entry points for i915/SandyBridge. */
class IDirect3D9Stub : public ::odx::dri::d3d9::generic::IDirect3D9Contract {
    /** Dispatches IDirect3D9::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) override;
    /** Dispatches IDirect3D9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3D9::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3D9::CreateDevice for this generation. */
    public:HRESULT WINAPI CreateDevice(::odx::dri::NativeCall<HRESULT> native, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) override;
};

/** Supplies IDirect3DBaseTexture9 entry points for i915/SandyBridge. */
class IDirect3DBaseTexture9Stub : public ::odx::dri::d3d9::generic::IDirect3DBaseTexture9Contract {
    /** Dispatches IDirect3DBaseTexture9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DBaseTexture9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3DBaseTexture9::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
};

/** Supplies IDirect3DDevice9 entry points for i915/SandyBridge. */
class IDirect3DDevice9Stub : public ::odx::dri::d3d9::generic::IDirect3DDevice9Contract {
    /** Dispatches IDirect3DDevice9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DDevice9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3DDevice9::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3DDevice9::TestCooperativeLevel for this generation. */
    public:HRESULT WINAPI TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) override;
    /** Dispatches IDirect3DDevice9::Reset for this generation. */
    public:HRESULT WINAPI Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) override;
    /** Dispatches IDirect3DDevice9::BeginScene for this generation. */
    public:HRESULT WINAPI BeginScene(::odx::dri::NativeCall<HRESULT> native) override;
    /** Dispatches IDirect3DDevice9::EndScene for this generation. */
    public:HRESULT WINAPI EndScene(::odx::dri::NativeCall<HRESULT> native) override;
    /** Dispatches IDirect3DDevice9::SetFVF for this generation. */
    public:HRESULT WINAPI SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) override;
    /** Dispatches IDirect3DDevice9::SetTransform for this generation. */
    public:HRESULT WINAPI SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) override;
    /** Dispatches IDirect3DDevice9::SetRenderState for this generation. */
    public:HRESULT WINAPI SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::CreateTexture for this generation. */
    public:HRESULT WINAPI CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) override;
    /** Dispatches IDirect3DDevice9::SetTexture for this generation. */
    public:HRESULT WINAPI SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) override;
    /** Dispatches IDirect3DDevice9::SetSamplerState for this generation. */
    public:HRESULT WINAPI SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::SetTextureStageState for this generation. */
    public:HRESULT WINAPI SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::DrawPrimitiveUP for this generation. */
    public:HRESULT WINAPI DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) override;
    /** Dispatches IDirect3DDevice9::Clear for this generation. */
    public:HRESULT WINAPI Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) override;
    /** Dispatches IDirect3DDevice9::Present for this generation. */
    public:HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) override;
};

/** Supplies IDirect3DTexture9 entry points for i915/SandyBridge. */
class IDirect3DTexture9Stub : public ::odx::dri::d3d9::generic::IDirect3DTexture9Contract {
    /** Dispatches IDirect3DTexture9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DTexture9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3DTexture9::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDirect3DTexture9::LockRect for this generation. */
    public:HRESULT WINAPI LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) override;
    /** Dispatches IDirect3DTexture9::UnlockRect for this generation. */
    public:HRESULT WINAPI UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) override;
};

/** Provides the Direct3DCreate9 entry point for this generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion);

} // namespace odx::dri::d3d9::i915::SandyBridge
