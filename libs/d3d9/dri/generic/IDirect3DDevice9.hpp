// OpenDX DRI stub generator SHA-256: a687efdd1ce67b8c8eae2ebb28bd8a4ecd1a2157931dc97ccf7a04cae66a5539
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DDevice9. */
class IDirect3DDevice9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DDevice9Contract() = default;
    /** Defines the IDirect3DDevice9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DDevice9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3DDevice9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3DDevice9::TestCooperativeLevel operation for the backend. */
    public:virtual HRESULT WINAPI TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) = 0;
    /** Defines the IDirect3DDevice9::Reset operation for the backend. */
    public:virtual HRESULT WINAPI Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) = 0;
    /** Defines the IDirect3DDevice9::BeginScene operation for the backend. */
    public:virtual HRESULT WINAPI BeginScene(::odx::dri::NativeCall<HRESULT> native) = 0;
    /** Defines the IDirect3DDevice9::EndScene operation for the backend. */
    public:virtual HRESULT WINAPI EndScene(::odx::dri::NativeCall<HRESULT> native) = 0;
    /** Defines the IDirect3DDevice9::SetFVF operation for the backend. */
    public:virtual HRESULT WINAPI SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) = 0;
    /** Defines the IDirect3DDevice9::SetTransform operation for the backend. */
    public:virtual HRESULT WINAPI SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) = 0;
    /** Defines the IDirect3DDevice9::SetRenderState operation for the backend. */
    public:virtual HRESULT WINAPI SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::CreateTexture operation for the backend. */
    public:virtual HRESULT WINAPI CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) = 0;
    /** Defines the IDirect3DDevice9::SetTexture operation for the backend. */
    public:virtual HRESULT WINAPI SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) = 0;
    /** Defines the IDirect3DDevice9::SetSamplerState operation for the backend. */
    public:virtual HRESULT WINAPI SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::SetTextureStageState operation for the backend. */
    public:virtual HRESULT WINAPI SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::DrawPrimitiveUP operation for the backend. */
    public:virtual HRESULT WINAPI DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) = 0;
    /** Defines the IDirect3DDevice9::Clear operation for the backend. */
    public:virtual HRESULT WINAPI Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) = 0;
    /** Defines the IDirect3DDevice9::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) = 0;
};

} // namespace odx::dri::d3d9::generic
