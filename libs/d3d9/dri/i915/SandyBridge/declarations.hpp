// OpenDX DRI stub generator SHA-256: efdf151a143874caf7cfcb3f6f85141324699bd46b733b195cdff07df7e14b24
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
    public:HRESULT WINAPI QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) override;
    /** Dispatches IDirect3D9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDirect3D9& receiver) override;
    /** Dispatches IDirect3D9::Release for this generation. */
    public:unsigned long WINAPI Release(::IDirect3D9& receiver) override;
    /** Dispatches IDirect3D9::GetDeviceCaps for this generation. */
    public:HRESULT WINAPI GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) override;
    /** Dispatches IDirect3D9::CreateDevice for this generation. */
    public:HRESULT WINAPI CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) override;
};

/** Supplies IDirect3DBaseTexture9 entry points for i915/SandyBridge. */
class IDirect3DBaseTexture9Stub : public ::odx::dri::d3d9::generic::IDirect3DBaseTexture9Contract {
    /** Dispatches IDirect3DBaseTexture9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DBaseTexture9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDirect3DBaseTexture9& receiver) override;
    /** Dispatches IDirect3DBaseTexture9::Release for this generation. */
    public:unsigned long WINAPI Release(::IDirect3DBaseTexture9& receiver) override;
};

/** Supplies IDirect3DDevice9 entry points for i915/SandyBridge. */
class IDirect3DDevice9Stub : public ::odx::dri::d3d9::generic::IDirect3DDevice9Contract {
    /** Dispatches IDirect3DDevice9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DDevice9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDirect3DDevice9& receiver) override;
    /** Dispatches IDirect3DDevice9::Release for this generation. */
    public:unsigned long WINAPI Release(::IDirect3DDevice9& receiver) override;
    /** Dispatches IDirect3DDevice9::TestCooperativeLevel for this generation. */
    public:HRESULT WINAPI TestCooperativeLevel(::IDirect3DDevice9& receiver) override;
    /** Dispatches IDirect3DDevice9::GetDeviceCaps for this generation. */
    public:HRESULT WINAPI GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) override;
    /** Dispatches IDirect3DDevice9::Reset for this generation. */
    public:HRESULT WINAPI Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) override;
    /** Dispatches IDirect3DDevice9::BeginScene for this generation. */
    public:HRESULT WINAPI BeginScene(::IDirect3DDevice9& receiver) override;
    /** Dispatches IDirect3DDevice9::EndScene for this generation. */
    public:HRESULT WINAPI EndScene(::IDirect3DDevice9& receiver) override;
    /** Dispatches IDirect3DDevice9::SetFVF for this generation. */
    public:HRESULT WINAPI SetFVF(::IDirect3DDevice9& receiver, unsigned long format) override;
    /** Dispatches IDirect3DDevice9::SetTransform for this generation. */
    public:HRESULT WINAPI SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) override;
    /** Dispatches IDirect3DDevice9::SetRenderState for this generation. */
    public:HRESULT WINAPI SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::CreateTexture for this generation. */
    public:HRESULT WINAPI CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) override;
    /** Dispatches IDirect3DDevice9::SetTexture for this generation. */
    public:HRESULT WINAPI SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) override;
    /** Dispatches IDirect3DDevice9::SetSamplerState for this generation. */
    public:HRESULT WINAPI SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::SetTextureStageState for this generation. */
    public:HRESULT WINAPI SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) override;
    /** Dispatches IDirect3DDevice9::DrawPrimitiveUP for this generation. */
    public:HRESULT WINAPI DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) override;
    /** Dispatches IDirect3DDevice9::Clear for this generation. */
    public:HRESULT WINAPI Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) override;
    /** Dispatches IDirect3DDevice9::Present for this generation. */
    public:HRESULT WINAPI Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) override;
};

/** Supplies IDirect3DTexture9 entry points for i915/SandyBridge. */
class IDirect3DTexture9Stub : public ::odx::dri::d3d9::generic::IDirect3DTexture9Contract {
    /** Dispatches IDirect3DTexture9::QueryInterface for this generation. */
    public:HRESULT QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDirect3DTexture9::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDirect3DTexture9& receiver) override;
    /** Dispatches IDirect3DTexture9::Release for this generation. */
    public:unsigned long WINAPI Release(::IDirect3DTexture9& receiver) override;
    /** Dispatches IDirect3DTexture9::LockRect for this generation. */
    public:HRESULT WINAPI LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) override;
    /** Dispatches IDirect3DTexture9::UnlockRect for this generation. */
    public:HRESULT WINAPI UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) override;
};

/** Provides the Direct3DCreate9 entry point for this generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion);

} // namespace odx::dri::d3d9::i915::SandyBridge
