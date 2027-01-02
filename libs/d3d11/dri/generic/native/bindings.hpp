// OpenDX DRI stub generator SHA-256: cbea7534632f1d0448a5be5facdc76a918a89955e3813aea304b622139a98703
#pragma once
#include "private.hpp"

namespace odx::dri::d3d11::native {

/** Calls the native bodies without recursively entering public dispatch. */
class Access {
    /** Calls the existing native body for ID3D11BlendState::QueryInterface. */
    public:static HRESULT WINAPI ID3D11BlendState_QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11BlendState>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11BlendState::AddRef. */
    public:static unsigned long WINAPI ID3D11BlendState_AddRef(::ID3D11BlendState& receiver) {
        return static_cast<Interface<::ID3D11BlendState>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11BlendState::Release. */
    public:static unsigned long WINAPI ID3D11BlendState_Release(::ID3D11BlendState& receiver) {
        return static_cast<Interface<::ID3D11BlendState>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11BlendState::GetDevice. */
    public:static void WINAPI ID3D11BlendState_GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11BlendState>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11BlendState::GetDesc. */
    public:static void WINAPI ID3D11BlendState_GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) {
        return static_cast<Interface<::ID3D11BlendState>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11Buffer::QueryInterface. */
    public:static HRESULT WINAPI ID3D11Buffer_QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11Buffer::AddRef. */
    public:static unsigned long WINAPI ID3D11Buffer_AddRef(::ID3D11Buffer& receiver) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11Buffer::Release. */
    public:static unsigned long WINAPI ID3D11Buffer_Release(::ID3D11Buffer& receiver) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11Buffer::GetDevice. */
    public:static void WINAPI ID3D11Buffer_GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11Buffer::GetType. */
    public:static void WINAPI ID3D11Buffer_GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeGetType(pResourceDimension);
    }

    /** Calls the existing native body for ID3D11Buffer::GetDesc. */
    public:static void WINAPI ID3D11Buffer_GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) {
        return static_cast<Interface<::ID3D11Buffer>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11DepthStencilState::QueryInterface. */
    public:static HRESULT WINAPI ID3D11DepthStencilState_QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11DepthStencilState>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11DepthStencilState::AddRef. */
    public:static unsigned long WINAPI ID3D11DepthStencilState_AddRef(::ID3D11DepthStencilState& receiver) {
        return static_cast<Interface<::ID3D11DepthStencilState>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11DepthStencilState::Release. */
    public:static unsigned long WINAPI ID3D11DepthStencilState_Release(::ID3D11DepthStencilState& receiver) {
        return static_cast<Interface<::ID3D11DepthStencilState>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11DepthStencilState::GetDevice. */
    public:static void WINAPI ID3D11DepthStencilState_GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11DepthStencilState>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11DepthStencilState::GetDesc. */
    public:static void WINAPI ID3D11DepthStencilState_GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) {
        return static_cast<Interface<::ID3D11DepthStencilState>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11DepthStencilView::QueryInterface. */
    public:static HRESULT WINAPI ID3D11DepthStencilView_QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11DepthStencilView::AddRef. */
    public:static unsigned long WINAPI ID3D11DepthStencilView_AddRef(::ID3D11DepthStencilView& receiver) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11DepthStencilView::Release. */
    public:static unsigned long WINAPI ID3D11DepthStencilView_Release(::ID3D11DepthStencilView& receiver) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11DepthStencilView::GetDevice. */
    public:static void WINAPI ID3D11DepthStencilView_GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11DepthStencilView::GetResource. */
    public:static void WINAPI ID3D11DepthStencilView_GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeGetResource(ppResource);
    }

    /** Calls the existing native body for ID3D11DepthStencilView::GetDesc. */
    public:static void WINAPI ID3D11DepthStencilView_GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) {
        return static_cast<Interface<::ID3D11DepthStencilView>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11Device::QueryInterface. */
    public:static HRESULT WINAPI ID3D11Device_QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11Device::AddRef. */
    public:static unsigned long WINAPI ID3D11Device_AddRef(::ID3D11Device& receiver) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11Device::Release. */
    public:static unsigned long WINAPI ID3D11Device_Release(::ID3D11Device& receiver) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11Device::CreateBuffer. */
    public:static HRESULT WINAPI ID3D11Device_CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateBuffer(pDesc, pInitialData, ppBuffer);
    }

    /** Calls the existing native body for ID3D11Device::CreateTexture2D. */
    public:static HRESULT WINAPI ID3D11Device_CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateTexture2D(pDesc, pInitialData, ppTexture2D);
    }

    /** Calls the existing native body for ID3D11Device::CreateShaderResourceView. */
    public:static HRESULT WINAPI ID3D11Device_CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateShaderResourceView(pResource, pDesc, ppSRView);
    }

    /** Calls the existing native body for ID3D11Device::CreateRenderTargetView. */
    public:static HRESULT WINAPI ID3D11Device_CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateRenderTargetView(pResource, pDesc, ppRTView);
    }

    /** Calls the existing native body for ID3D11Device::CreateDepthStencilView. */
    public:static HRESULT WINAPI ID3D11Device_CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateDepthStencilView(pResource, pDesc, ppDepthStencilView);
    }

    /** Calls the existing native body for ID3D11Device::CreateInputLayout. */
    public:static HRESULT WINAPI ID3D11Device_CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateInputLayout(pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout);
    }

    /** Calls the existing native body for ID3D11Device::CreateVertexShader. */
    public:static HRESULT WINAPI ID3D11Device_CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateVertexShader(pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
    }

    /** Calls the existing native body for ID3D11Device::CreatePixelShader. */
    public:static HRESULT WINAPI ID3D11Device_CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreatePixelShader(pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
    }

    /** Calls the existing native body for ID3D11Device::CreateBlendState. */
    public:static HRESULT WINAPI ID3D11Device_CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateBlendState(pBlendStateDesc, ppBlendState);
    }

    /** Calls the existing native body for ID3D11Device::CreateDepthStencilState. */
    public:static HRESULT WINAPI ID3D11Device_CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateDepthStencilState(pDepthStencilDesc, ppDepthStencilState);
    }

    /** Calls the existing native body for ID3D11Device::CreateRasterizerState. */
    public:static HRESULT WINAPI ID3D11Device_CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateRasterizerState(pRasterizerDesc, ppRasterizerState);
    }

    /** Calls the existing native body for ID3D11Device::CreateSamplerState. */
    public:static HRESULT WINAPI ID3D11Device_CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeCreateSamplerState(pSamplerDesc, ppSamplerState);
    }

    /** Calls the existing native body for ID3D11Device::GetFeatureLevel. */
    public:static D3D_FEATURE_LEVEL WINAPI ID3D11Device_GetFeatureLevel(::ID3D11Device& receiver) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeGetFeatureLevel();
    }

    /** Calls the existing native body for ID3D11Device::GetCreationFlags. */
    public:static unsigned int WINAPI ID3D11Device_GetCreationFlags(::ID3D11Device& receiver) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeGetCreationFlags();
    }

    /** Calls the existing native body for ID3D11Device::GetDeviceRemovedReason. */
    public:static HRESULT WINAPI ID3D11Device_GetDeviceRemovedReason(::ID3D11Device& receiver) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeGetDeviceRemovedReason();
    }

    /** Calls the existing native body for ID3D11Device::GetImmediateContext. */
    public:static void WINAPI ID3D11Device_GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) {
        return static_cast<Interface<::ID3D11Device>&>(receiver).nativeGetImmediateContext(ppImmediateContext);
    }

    /** Calls the existing native body for ID3D11DeviceChild::QueryInterface. */
    public:static HRESULT WINAPI ID3D11DeviceChild_QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) {
        return dynamic_cast<NativeOps&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11DeviceChild::AddRef. */
    public:static unsigned long WINAPI ID3D11DeviceChild_AddRef(::ID3D11DeviceChild& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11DeviceChild::Release. */
    public:static unsigned long WINAPI ID3D11DeviceChild_Release(::ID3D11DeviceChild& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11DeviceChild::GetDevice. */
    public:static void WINAPI ID3D11DeviceChild_GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) {
        return dynamic_cast<NativeOps&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11DeviceContext::QueryInterface. */
    public:static HRESULT WINAPI ID3D11DeviceContext_QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11DeviceContext::AddRef. */
    public:static unsigned long WINAPI ID3D11DeviceContext_AddRef(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11DeviceContext::Release. */
    public:static unsigned long WINAPI ID3D11DeviceContext_Release(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11DeviceContext::GetDevice. */
    public:static void WINAPI ID3D11DeviceContext_GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11DeviceContext::VSSetConstantBuffers. */
    public:static void WINAPI ID3D11DeviceContext_VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeVSSetConstantBuffers(StartSlot, NumBuffers, ppConstantBuffers);
    }

    /** Calls the existing native body for ID3D11DeviceContext::PSSetShaderResources. */
    public:static void WINAPI ID3D11DeviceContext_PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativePSSetShaderResources(StartSlot, NumViews, ppShaderResourceViews);
    }

    /** Calls the existing native body for ID3D11DeviceContext::PSSetShader. */
    public:static void WINAPI ID3D11DeviceContext_PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativePSSetShader(pPixelShader, ppClassInstances, NumClassInstances);
    }

    /** Calls the existing native body for ID3D11DeviceContext::PSSetSamplers. */
    public:static void WINAPI ID3D11DeviceContext_PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativePSSetSamplers(StartSlot, NumSamplers, ppSamplers);
    }

    /** Calls the existing native body for ID3D11DeviceContext::VSSetShader. */
    public:static void WINAPI ID3D11DeviceContext_VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeVSSetShader(pVertexShader, ppClassInstances, NumClassInstances);
    }

    /** Calls the existing native body for ID3D11DeviceContext::Draw. */
    public:static void WINAPI ID3D11DeviceContext_Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeDraw(VertexCount, StartVertexLocation);
    }

    /** Calls the existing native body for ID3D11DeviceContext::Map. */
    public:static HRESULT WINAPI ID3D11DeviceContext_Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeMap(pResource, Subresource, MapType, MapFlags, pMappedResource);
    }

    /** Calls the existing native body for ID3D11DeviceContext::Unmap. */
    public:static void WINAPI ID3D11DeviceContext_Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeUnmap(pResource, Subresource);
    }

    /** Calls the existing native body for ID3D11DeviceContext::IASetInputLayout. */
    public:static void WINAPI ID3D11DeviceContext_IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeIASetInputLayout(pInputLayout);
    }

    /** Calls the existing native body for ID3D11DeviceContext::IASetVertexBuffers. */
    public:static void WINAPI ID3D11DeviceContext_IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeIASetVertexBuffers(StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
    }

    /** Calls the existing native body for ID3D11DeviceContext::DrawInstanced. */
    public:static void WINAPI ID3D11DeviceContext_DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeDrawInstanced(VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
    }

    /** Calls the existing native body for ID3D11DeviceContext::IASetPrimitiveTopology. */
    public:static void WINAPI ID3D11DeviceContext_IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeIASetPrimitiveTopology(Topology);
    }

    /** Calls the existing native body for ID3D11DeviceContext::OMSetRenderTargets. */
    public:static void WINAPI ID3D11DeviceContext_OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeOMSetRenderTargets(NumViews, ppRenderTargetViews, pDepthStencilView);
    }

    /** Calls the existing native body for ID3D11DeviceContext::OMSetBlendState. */
    public:static void WINAPI ID3D11DeviceContext_OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeOMSetBlendState(pBlendState, BlendFactor, SampleMask);
    }

    /** Calls the existing native body for ID3D11DeviceContext::OMSetDepthStencilState. */
    public:static void WINAPI ID3D11DeviceContext_OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeOMSetDepthStencilState(pDepthStencilState, StencilRef);
    }

    /** Calls the existing native body for ID3D11DeviceContext::RSSetState. */
    public:static void WINAPI ID3D11DeviceContext_RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeRSSetState(pRasterizerState);
    }

    /** Calls the existing native body for ID3D11DeviceContext::RSSetViewports. */
    public:static void WINAPI ID3D11DeviceContext_RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeRSSetViewports(NumViewports, pViewports);
    }

    /** Calls the existing native body for ID3D11DeviceContext::RSSetScissorRects. */
    public:static void WINAPI ID3D11DeviceContext_RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeRSSetScissorRects(NumRects, pRects);
    }

    /** Calls the existing native body for ID3D11DeviceContext::UpdateSubresource. */
    public:static void WINAPI ID3D11DeviceContext_UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeUpdateSubresource(pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
    }

    /** Calls the existing native body for ID3D11DeviceContext::ClearRenderTargetView. */
    public:static void WINAPI ID3D11DeviceContext_ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeClearRenderTargetView(pRenderTargetView, ColorRGBA);
    }

    /** Calls the existing native body for ID3D11DeviceContext::ClearDepthStencilView. */
    public:static void WINAPI ID3D11DeviceContext_ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeClearDepthStencilView(pDepthStencilView, ClearFlags, Depth, Stencil);
    }

    /** Calls the existing native body for ID3D11DeviceContext::ClearState. */
    public:static void WINAPI ID3D11DeviceContext_ClearState(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeClearState();
    }

    /** Calls the existing native body for ID3D11DeviceContext::Flush. */
    public:static void WINAPI ID3D11DeviceContext_Flush(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeFlush();
    }

    /** Calls the existing native body for ID3D11DeviceContext::GetType. */
    public:static D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContext_GetType(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeGetType();
    }

    /** Calls the existing native body for ID3D11DeviceContext::GetContextFlags. */
    public:static unsigned int WINAPI ID3D11DeviceContext_GetContextFlags(::ID3D11DeviceContext& receiver) {
        return static_cast<Interface<::ID3D11DeviceContext>&>(receiver).nativeGetContextFlags();
    }

    /** Calls the existing native body for ID3D11InputLayout::QueryInterface. */
    public:static HRESULT WINAPI ID3D11InputLayout_QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11InputLayout>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11InputLayout::AddRef. */
    public:static unsigned long WINAPI ID3D11InputLayout_AddRef(::ID3D11InputLayout& receiver) {
        return static_cast<Interface<::ID3D11InputLayout>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11InputLayout::Release. */
    public:static unsigned long WINAPI ID3D11InputLayout_Release(::ID3D11InputLayout& receiver) {
        return static_cast<Interface<::ID3D11InputLayout>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11InputLayout::GetDevice. */
    public:static void WINAPI ID3D11InputLayout_GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11InputLayout>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11PixelShader::QueryInterface. */
    public:static HRESULT WINAPI ID3D11PixelShader_QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11PixelShader>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11PixelShader::AddRef. */
    public:static unsigned long WINAPI ID3D11PixelShader_AddRef(::ID3D11PixelShader& receiver) {
        return static_cast<Interface<::ID3D11PixelShader>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11PixelShader::Release. */
    public:static unsigned long WINAPI ID3D11PixelShader_Release(::ID3D11PixelShader& receiver) {
        return static_cast<Interface<::ID3D11PixelShader>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11PixelShader::GetDevice. */
    public:static void WINAPI ID3D11PixelShader_GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11PixelShader>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11RasterizerState::QueryInterface. */
    public:static HRESULT WINAPI ID3D11RasterizerState_QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11RasterizerState>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11RasterizerState::AddRef. */
    public:static unsigned long WINAPI ID3D11RasterizerState_AddRef(::ID3D11RasterizerState& receiver) {
        return static_cast<Interface<::ID3D11RasterizerState>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11RasterizerState::Release. */
    public:static unsigned long WINAPI ID3D11RasterizerState_Release(::ID3D11RasterizerState& receiver) {
        return static_cast<Interface<::ID3D11RasterizerState>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11RasterizerState::GetDevice. */
    public:static void WINAPI ID3D11RasterizerState_GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11RasterizerState>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11RasterizerState::GetDesc. */
    public:static void WINAPI ID3D11RasterizerState_GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) {
        return static_cast<Interface<::ID3D11RasterizerState>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11RenderTargetView::QueryInterface. */
    public:static HRESULT WINAPI ID3D11RenderTargetView_QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11RenderTargetView::AddRef. */
    public:static unsigned long WINAPI ID3D11RenderTargetView_AddRef(::ID3D11RenderTargetView& receiver) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11RenderTargetView::Release. */
    public:static unsigned long WINAPI ID3D11RenderTargetView_Release(::ID3D11RenderTargetView& receiver) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11RenderTargetView::GetDevice. */
    public:static void WINAPI ID3D11RenderTargetView_GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11RenderTargetView::GetResource. */
    public:static void WINAPI ID3D11RenderTargetView_GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeGetResource(ppResource);
    }

    /** Calls the existing native body for ID3D11RenderTargetView::GetDesc. */
    public:static void WINAPI ID3D11RenderTargetView_GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) {
        return static_cast<Interface<::ID3D11RenderTargetView>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11Resource::QueryInterface. */
    public:static HRESULT WINAPI ID3D11Resource_QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) {
        return dynamic_cast<NativeOps&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11Resource::AddRef. */
    public:static unsigned long WINAPI ID3D11Resource_AddRef(::ID3D11Resource& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11Resource::Release. */
    public:static unsigned long WINAPI ID3D11Resource_Release(::ID3D11Resource& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11Resource::GetDevice. */
    public:static void WINAPI ID3D11Resource_GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) {
        return dynamic_cast<NativeOps&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11Resource::GetType. */
    public:static void WINAPI ID3D11Resource_GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
        return dynamic_cast<NativeOps&>(receiver).nativeGetType(pResourceDimension);
    }

    /** Calls the existing native body for ID3D11SamplerState::QueryInterface. */
    public:static HRESULT WINAPI ID3D11SamplerState_QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11SamplerState>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11SamplerState::AddRef. */
    public:static unsigned long WINAPI ID3D11SamplerState_AddRef(::ID3D11SamplerState& receiver) {
        return static_cast<Interface<::ID3D11SamplerState>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11SamplerState::Release. */
    public:static unsigned long WINAPI ID3D11SamplerState_Release(::ID3D11SamplerState& receiver) {
        return static_cast<Interface<::ID3D11SamplerState>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11SamplerState::GetDevice. */
    public:static void WINAPI ID3D11SamplerState_GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11SamplerState>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11SamplerState::GetDesc. */
    public:static void WINAPI ID3D11SamplerState_GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) {
        return static_cast<Interface<::ID3D11SamplerState>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::QueryInterface. */
    public:static HRESULT WINAPI ID3D11ShaderResourceView_QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::AddRef. */
    public:static unsigned long WINAPI ID3D11ShaderResourceView_AddRef(::ID3D11ShaderResourceView& receiver) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::Release. */
    public:static unsigned long WINAPI ID3D11ShaderResourceView_Release(::ID3D11ShaderResourceView& receiver) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::GetDevice. */
    public:static void WINAPI ID3D11ShaderResourceView_GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::GetResource. */
    public:static void WINAPI ID3D11ShaderResourceView_GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeGetResource(ppResource);
    }

    /** Calls the existing native body for ID3D11ShaderResourceView::GetDesc. */
    public:static void WINAPI ID3D11ShaderResourceView_GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) {
        return static_cast<Interface<::ID3D11ShaderResourceView>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11Texture2D::QueryInterface. */
    public:static HRESULT WINAPI ID3D11Texture2D_QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11Texture2D::AddRef. */
    public:static unsigned long WINAPI ID3D11Texture2D_AddRef(::ID3D11Texture2D& receiver) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11Texture2D::Release. */
    public:static unsigned long WINAPI ID3D11Texture2D_Release(::ID3D11Texture2D& receiver) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11Texture2D::GetDevice. */
    public:static void WINAPI ID3D11Texture2D_GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11Texture2D::GetType. */
    public:static void WINAPI ID3D11Texture2D_GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeGetType(pResourceDimension);
    }

    /** Calls the existing native body for ID3D11Texture2D::GetDesc. */
    public:static void WINAPI ID3D11Texture2D_GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) {
        return static_cast<Interface<::ID3D11Texture2D>&>(receiver).nativeGetDesc(pDesc);
    }

    /** Calls the existing native body for ID3D11VertexShader::QueryInterface. */
    public:static HRESULT WINAPI ID3D11VertexShader_QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Interface<::ID3D11VertexShader>&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11VertexShader::AddRef. */
    public:static unsigned long WINAPI ID3D11VertexShader_AddRef(::ID3D11VertexShader& receiver) {
        return static_cast<Interface<::ID3D11VertexShader>&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11VertexShader::Release. */
    public:static unsigned long WINAPI ID3D11VertexShader_Release(::ID3D11VertexShader& receiver) {
        return static_cast<Interface<::ID3D11VertexShader>&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11VertexShader::GetDevice. */
    public:static void WINAPI ID3D11VertexShader_GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) {
        return static_cast<Interface<::ID3D11VertexShader>&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11View::QueryInterface. */
    public:static HRESULT WINAPI ID3D11View_QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) {
        return dynamic_cast<NativeOps&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D11View::AddRef. */
    public:static unsigned long WINAPI ID3D11View_AddRef(::ID3D11View& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D11View::Release. */
    public:static unsigned long WINAPI ID3D11View_Release(::ID3D11View& receiver) {
        return dynamic_cast<NativeOps&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D11View::GetDevice. */
    public:static void WINAPI ID3D11View_GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) {
        return dynamic_cast<NativeOps&>(receiver).nativeGetDevice(ppDevice);
    }

    /** Calls the existing native body for ID3D11View::GetResource. */
    public:static void WINAPI ID3D11View_GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) {
        return dynamic_cast<NativeOps&>(receiver).nativeGetResource(ppResource);
    }

};

} // namespace odx::dri::d3d11::native
