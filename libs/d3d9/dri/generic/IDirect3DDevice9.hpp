// OpenDX DRI stub generator SHA-256: 1699ef6d6684742b0672426544e221b0db31e23f90ba83bedecc9a6344b82ab8
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DDevice9. */
class IDirect3DDevice9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DDevice9Contract() = default;
    /** Defines the IDirect3DDevice9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DDevice9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3DDevice9& receiver) = 0;
    /** Defines the IDirect3DDevice9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3DDevice9& receiver) = 0;
    /** Defines the IDirect3DDevice9::TestCooperativeLevel operation for the backend. */
    public:virtual HRESULT WINAPI TestCooperativeLevel(::IDirect3DDevice9& receiver) = 0;
    /** Defines the IDirect3DDevice9::GetDeviceCaps operation for the backend. */
    public:virtual HRESULT WINAPI GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) = 0;
    /** Defines the IDirect3DDevice9::GetDisplayMode operation for the backend. */
    public:virtual HRESULT WINAPI GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) = 0;
    /** Defines the IDirect3DDevice9::Reset operation for the backend. */
    public:virtual HRESULT WINAPI Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) = 0;
    /** Defines the IDirect3DDevice9::GetBackBuffer operation for the backend. */
    public:virtual HRESULT WINAPI GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) = 0;
    /** Defines the IDirect3DDevice9::SetRenderTarget operation for the backend. */
    public:virtual HRESULT WINAPI SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) = 0;
    /** Defines the IDirect3DDevice9::BeginScene operation for the backend. */
    public:virtual HRESULT WINAPI BeginScene(::IDirect3DDevice9& receiver) = 0;
    /** Defines the IDirect3DDevice9::EndScene operation for the backend. */
    public:virtual HRESULT WINAPI EndScene(::IDirect3DDevice9& receiver) = 0;
    /** Defines the IDirect3DDevice9::SetFVF operation for the backend. */
    public:virtual HRESULT WINAPI SetFVF(::IDirect3DDevice9& receiver, unsigned long format) = 0;
    /** Defines the IDirect3DDevice9::SetTransform operation for the backend. */
    public:virtual HRESULT WINAPI SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) = 0;
    /** Defines the IDirect3DDevice9::SetViewport operation for the backend. */
    public:virtual HRESULT WINAPI SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) = 0;
    /** Defines the IDirect3DDevice9::SetRenderState operation for the backend. */
    public:virtual HRESULT WINAPI SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::CreateTexture operation for the backend. */
    public:virtual HRESULT WINAPI CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) = 0;
    /** Defines the IDirect3DDevice9::SetTexture operation for the backend. */
    public:virtual HRESULT WINAPI SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) = 0;
    /** Defines the IDirect3DDevice9::SetSamplerState operation for the backend. */
    public:virtual HRESULT WINAPI SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::SetTextureStageState operation for the backend. */
    public:virtual HRESULT WINAPI SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) = 0;
    /** Defines the IDirect3DDevice9::CreatePixelShader operation for the backend. */
    public:virtual HRESULT WINAPI CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) = 0;
    /** Defines the IDirect3DDevice9::createPixelShaderWords operation for the backend. */
    public:virtual HRESULT createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) = 0;
    /** Defines the IDirect3DDevice9::SetPixelShader operation for the backend. */
    public:virtual HRESULT WINAPI SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) = 0;
    /** Defines the IDirect3DDevice9::SetVertexShader operation for the backend. */
    public:virtual HRESULT WINAPI SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) = 0;
    /** Defines the IDirect3DDevice9::GetVertexShader operation for the backend. */
    public:virtual HRESULT WINAPI GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) = 0;
    /** Defines the IDirect3DDevice9::GetPixelShader operation for the backend. */
    public:virtual HRESULT WINAPI GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) = 0;
    /** Defines the IDirect3DDevice9::SetPixelShaderConstantF operation for the backend. */
    public:virtual HRESULT WINAPI SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::GetPixelShaderConstantF operation for the backend. */
    public:virtual HRESULT WINAPI GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::SetPixelShaderConstantI operation for the backend. */
    public:virtual HRESULT WINAPI SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::GetPixelShaderConstantI operation for the backend. */
    public:virtual HRESULT WINAPI GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::SetPixelShaderConstantB operation for the backend. */
    public:virtual HRESULT WINAPI SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::GetPixelShaderConstantB operation for the backend. */
    public:virtual HRESULT WINAPI GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) = 0;
    /** Defines the IDirect3DDevice9::DrawPrimitiveUP operation for the backend. */
    public:virtual HRESULT WINAPI DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) = 0;
    /** Defines the IDirect3DDevice9::DrawIndexedPrimitiveUP operation for the backend. */
    public:virtual HRESULT WINAPI DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) = 0;
    /** Defines the IDirect3DDevice9::Clear operation for the backend. */
    public:virtual HRESULT WINAPI Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) = 0;
    /** Defines the IDirect3DDevice9::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) = 0;
};

} // namespace odx::dri::d3d9::generic
