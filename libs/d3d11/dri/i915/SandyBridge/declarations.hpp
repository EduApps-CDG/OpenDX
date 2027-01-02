// OpenDX DRI stub generator SHA-256: 1d81449e7ec590cabd146675f6688f5c405fae5f2750d6749f48b7dc7da369cb
#pragma once
#include "../../generic/exports.hpp"
#include "../../generic/ID3D11BlendState.hpp"
#include "../../generic/ID3D11Buffer.hpp"
#include "../../generic/ID3D11DepthStencilState.hpp"
#include "../../generic/ID3D11DepthStencilView.hpp"
#include "../../generic/ID3D11Device.hpp"
#include "../../generic/ID3D11DeviceChild.hpp"
#include "../../generic/ID3D11DeviceContext.hpp"
#include "../../generic/ID3D11InputLayout.hpp"
#include "../../generic/ID3D11PixelShader.hpp"
#include "../../generic/ID3D11RasterizerState.hpp"
#include "../../generic/ID3D11RenderTargetView.hpp"
#include "../../generic/ID3D11Resource.hpp"
#include "../../generic/ID3D11SamplerState.hpp"
#include "../../generic/ID3D11ShaderResourceView.hpp"
#include "../../generic/ID3D11Texture2D.hpp"
#include "../../generic/ID3D11VertexShader.hpp"
#include "../../generic/ID3D11View.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Supplies ID3D11BlendState entry points for i915/SandyBridge. */
class ID3D11BlendStateStub : public ::odx::dri::d3d11::generic::ID3D11BlendStateContract {
    /** Dispatches ID3D11BlendState::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11BlendState::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11BlendState& receiver) override;
    /** Dispatches ID3D11BlendState::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11BlendState& receiver) override;
    /** Dispatches ID3D11BlendState::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11BlendState::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11BlendState::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11BlendState::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11BlendState::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) override;
};

/** Supplies ID3D11Buffer entry points for i915/SandyBridge. */
class ID3D11BufferStub : public ::odx::dri::d3d11::generic::ID3D11BufferContract {
    /** Dispatches ID3D11Buffer::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11Buffer::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11Buffer& receiver) override;
    /** Dispatches ID3D11Buffer::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11Buffer& receiver) override;
    /** Dispatches ID3D11Buffer::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11Buffer::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11Buffer::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11Buffer::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11Buffer::GetType for this generation. */
    public:void WINAPI GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) override;
    /** Dispatches ID3D11Buffer::SetEvictionPriority for this generation. */
    public:void WINAPI SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) override;
    /** Dispatches ID3D11Buffer::GetEvictionPriority for this generation. */
    public:unsigned int WINAPI GetEvictionPriority(::ID3D11Buffer& receiver) override;
    /** Dispatches ID3D11Buffer::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) override;
};

/** Supplies ID3D11DepthStencilState entry points for i915/SandyBridge. */
class ID3D11DepthStencilStateStub : public ::odx::dri::d3d11::generic::ID3D11DepthStencilStateContract {
    /** Dispatches ID3D11DepthStencilState::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11DepthStencilState::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11DepthStencilState& receiver) override;
    /** Dispatches ID3D11DepthStencilState::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11DepthStencilState& receiver) override;
    /** Dispatches ID3D11DepthStencilState::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11DepthStencilState::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11DepthStencilState::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11DepthStencilState::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11DepthStencilState::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) override;
};

/** Supplies ID3D11DepthStencilView entry points for i915/SandyBridge. */
class ID3D11DepthStencilViewStub : public ::odx::dri::d3d11::generic::ID3D11DepthStencilViewContract {
    /** Dispatches ID3D11DepthStencilView::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11DepthStencilView::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11DepthStencilView& receiver) override;
    /** Dispatches ID3D11DepthStencilView::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11DepthStencilView& receiver) override;
    /** Dispatches ID3D11DepthStencilView::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11DepthStencilView::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11DepthStencilView::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11DepthStencilView::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11DepthStencilView::GetResource for this generation. */
    public:void WINAPI GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) override;
    /** Dispatches ID3D11DepthStencilView::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) override;
};

/** Supplies ID3D11Device entry points for i915/SandyBridge. */
class ID3D11DeviceStub : public ::odx::dri::d3d11::generic::ID3D11DeviceContract {
    /** Dispatches ID3D11Device::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11Device::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11Device& receiver) override;
    /** Dispatches ID3D11Device::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11Device& receiver) override;
    /** Dispatches ID3D11Device::CreateBuffer for this generation. */
    public:HRESULT WINAPI CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) override;
    /** Dispatches ID3D11Device::CreateTexture1D for this generation. */
    public:HRESULT WINAPI CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) override;
    /** Dispatches ID3D11Device::CreateTexture2D for this generation. */
    public:HRESULT WINAPI CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) override;
    /** Dispatches ID3D11Device::CreateTexture3D for this generation. */
    public:HRESULT WINAPI CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) override;
    /** Dispatches ID3D11Device::CreateShaderResourceView for this generation. */
    public:HRESULT WINAPI CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) override;
    /** Dispatches ID3D11Device::CreateUnorderedAccessView for this generation. */
    public:HRESULT WINAPI CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) override;
    /** Dispatches ID3D11Device::CreateRenderTargetView for this generation. */
    public:HRESULT WINAPI CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) override;
    /** Dispatches ID3D11Device::CreateDepthStencilView for this generation. */
    public:HRESULT WINAPI CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) override;
    /** Dispatches ID3D11Device::CreateInputLayout for this generation. */
    public:HRESULT WINAPI CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) override;
    /** Dispatches ID3D11Device::CreateVertexShader for this generation. */
    public:HRESULT WINAPI CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) override;
    /** Dispatches ID3D11Device::CreateGeometryShader for this generation. */
    public:HRESULT WINAPI CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) override;
    /** Dispatches ID3D11Device::CreateGeometryShaderWithStreamOutput for this generation. */
    public:HRESULT WINAPI CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) override;
    /** Dispatches ID3D11Device::CreatePixelShader for this generation. */
    public:HRESULT WINAPI CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) override;
    /** Dispatches ID3D11Device::CreateHullShader for this generation. */
    public:HRESULT WINAPI CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) override;
    /** Dispatches ID3D11Device::CreateDomainShader for this generation. */
    public:HRESULT WINAPI CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) override;
    /** Dispatches ID3D11Device::CreateComputeShader for this generation. */
    public:HRESULT WINAPI CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) override;
    /** Dispatches ID3D11Device::CreateClassLinkage for this generation. */
    public:HRESULT WINAPI CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) override;
    /** Dispatches ID3D11Device::CreateBlendState for this generation. */
    public:HRESULT WINAPI CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) override;
    /** Dispatches ID3D11Device::CreateDepthStencilState for this generation. */
    public:HRESULT WINAPI CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) override;
    /** Dispatches ID3D11Device::CreateRasterizerState for this generation. */
    public:HRESULT WINAPI CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) override;
    /** Dispatches ID3D11Device::CreateSamplerState for this generation. */
    public:HRESULT WINAPI CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) override;
    /** Dispatches ID3D11Device::CreateQuery for this generation. */
    public:HRESULT WINAPI CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) override;
    /** Dispatches ID3D11Device::CreatePredicate for this generation. */
    public:HRESULT WINAPI CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) override;
    /** Dispatches ID3D11Device::CreateCounter for this generation. */
    public:HRESULT WINAPI CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) override;
    /** Dispatches ID3D11Device::CreateDeferredContext for this generation. */
    public:HRESULT WINAPI CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) override;
    /** Dispatches ID3D11Device::OpenSharedResource for this generation. */
    public:HRESULT WINAPI OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) override;
    /** Dispatches ID3D11Device::CheckFormatSupport for this generation. */
    public:HRESULT WINAPI CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) override;
    /** Dispatches ID3D11Device::CheckMultisampleQualityLevels for this generation. */
    public:HRESULT WINAPI CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) override;
    /** Dispatches ID3D11Device::CheckCounterInfo for this generation. */
    public:void WINAPI CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) override;
    /** Dispatches ID3D11Device::CheckCounter for this generation. */
    public:HRESULT WINAPI CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) override;
    /** Dispatches ID3D11Device::CheckFeatureSupport for this generation. */
    public:HRESULT WINAPI CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) override;
    /** Dispatches ID3D11Device::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11Device::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11Device::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11Device::GetFeatureLevel for this generation. */
    public:D3D_FEATURE_LEVEL WINAPI GetFeatureLevel(::ID3D11Device& receiver) override;
    /** Dispatches ID3D11Device::GetCreationFlags for this generation. */
    public:unsigned int WINAPI GetCreationFlags(::ID3D11Device& receiver) override;
    /** Dispatches ID3D11Device::GetDeviceRemovedReason for this generation. */
    public:HRESULT WINAPI GetDeviceRemovedReason(::ID3D11Device& receiver) override;
    /** Dispatches ID3D11Device::GetImmediateContext for this generation. */
    public:void WINAPI GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) override;
    /** Dispatches ID3D11Device::SetExceptionMode for this generation. */
    public:HRESULT WINAPI SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) override;
    /** Dispatches ID3D11Device::GetExceptionMode for this generation. */
    public:unsigned int WINAPI GetExceptionMode(::ID3D11Device& receiver) override;
};

/** Supplies ID3D11DeviceChild entry points for i915/SandyBridge. */
class ID3D11DeviceChildStub : public ::odx::dri::d3d11::generic::ID3D11DeviceChildContract {
    /** Dispatches ID3D11DeviceChild::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11DeviceChild::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11DeviceChild& receiver) override;
    /** Dispatches ID3D11DeviceChild::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11DeviceChild& receiver) override;
    /** Dispatches ID3D11DeviceChild::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11DeviceChild::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11DeviceChild::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11DeviceChild::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) override;
};

/** Supplies ID3D11DeviceContext entry points for i915/SandyBridge. */
class ID3D11DeviceContextStub : public ::odx::dri::d3d11::generic::ID3D11DeviceContextContract {
    /** Dispatches ID3D11DeviceContext::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11DeviceContext::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11DeviceContext::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11DeviceContext::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11DeviceContext::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11DeviceContext::VSSetConstantBuffers for this generation. */
    public:void WINAPI VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::PSSetShaderResources for this generation. */
    public:void WINAPI PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::PSSetShader for this generation. */
    public:void WINAPI PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::PSSetSamplers for this generation. */
    public:void WINAPI PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::VSSetShader for this generation. */
    public:void WINAPI VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::DrawIndexed for this generation. */
    public:void WINAPI DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) override;
    /** Dispatches ID3D11DeviceContext::Draw for this generation. */
    public:void WINAPI Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) override;
    /** Dispatches ID3D11DeviceContext::Map for this generation. */
    public:HRESULT WINAPI Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) override;
    /** Dispatches ID3D11DeviceContext::Unmap for this generation. */
    public:void WINAPI Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) override;
    /** Dispatches ID3D11DeviceContext::PSSetConstantBuffers for this generation. */
    public:void WINAPI PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::IASetInputLayout for this generation. */
    public:void WINAPI IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) override;
    /** Dispatches ID3D11DeviceContext::IASetVertexBuffers for this generation. */
    public:void WINAPI IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) override;
    /** Dispatches ID3D11DeviceContext::IASetIndexBuffer for this generation. */
    public:void WINAPI IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) override;
    /** Dispatches ID3D11DeviceContext::DrawIndexedInstanced for this generation. */
    public:void WINAPI DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) override;
    /** Dispatches ID3D11DeviceContext::DrawInstanced for this generation. */
    public:void WINAPI DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) override;
    /** Dispatches ID3D11DeviceContext::GSSetConstantBuffers for this generation. */
    public:void WINAPI GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::GSSetShader for this generation. */
    public:void WINAPI GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::IASetPrimitiveTopology for this generation. */
    public:void WINAPI IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) override;
    /** Dispatches ID3D11DeviceContext::VSSetShaderResources for this generation. */
    public:void WINAPI VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::VSSetSamplers for this generation. */
    public:void WINAPI VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::Begin for this generation. */
    public:void WINAPI Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) override;
    /** Dispatches ID3D11DeviceContext::End for this generation. */
    public:void WINAPI End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) override;
    /** Dispatches ID3D11DeviceContext::GetData for this generation. */
    public:HRESULT WINAPI GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) override;
    /** Dispatches ID3D11DeviceContext::SetPredication for this generation. */
    public:void WINAPI SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) override;
    /** Dispatches ID3D11DeviceContext::GSSetShaderResources for this generation. */
    public:void WINAPI GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::GSSetSamplers for this generation. */
    public:void WINAPI GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::OMSetRenderTargets for this generation. */
    public:void WINAPI OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) override;
    /** Dispatches ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews for this generation. */
    public:void WINAPI OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) override;
    /** Dispatches ID3D11DeviceContext::OMSetBlendState for this generation. */
    public:void WINAPI OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) override;
    /** Dispatches ID3D11DeviceContext::OMSetDepthStencilState for this generation. */
    public:void WINAPI OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) override;
    /** Dispatches ID3D11DeviceContext::SOSetTargets for this generation. */
    public:void WINAPI SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) override;
    /** Dispatches ID3D11DeviceContext::DrawAuto for this generation. */
    public:void WINAPI DrawAuto(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::DrawIndexedInstancedIndirect for this generation. */
    public:void WINAPI DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override;
    /** Dispatches ID3D11DeviceContext::DrawInstancedIndirect for this generation. */
    public:void WINAPI DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override;
    /** Dispatches ID3D11DeviceContext::Dispatch for this generation. */
    public:void WINAPI Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) override;
    /** Dispatches ID3D11DeviceContext::DispatchIndirect for this generation. */
    public:void WINAPI DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override;
    /** Dispatches ID3D11DeviceContext::RSSetState for this generation. */
    public:void WINAPI RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) override;
    /** Dispatches ID3D11DeviceContext::RSSetViewports for this generation. */
    public:void WINAPI RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) override;
    /** Dispatches ID3D11DeviceContext::RSSetScissorRects for this generation. */
    public:void WINAPI RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) override;
    /** Dispatches ID3D11DeviceContext::CopySubresourceRegion for this generation. */
    public:void WINAPI CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) override;
    /** Dispatches ID3D11DeviceContext::CopyResource for this generation. */
    public:void WINAPI CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) override;
    /** Dispatches ID3D11DeviceContext::UpdateSubresource for this generation. */
    public:void WINAPI UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) override;
    /** Dispatches ID3D11DeviceContext::CopyStructureCount for this generation. */
    public:void WINAPI CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) override;
    /** Dispatches ID3D11DeviceContext::ClearRenderTargetView for this generation. */
    public:void WINAPI ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) override;
    /** Dispatches ID3D11DeviceContext::ClearUnorderedAccessViewUint for this generation. */
    public:void WINAPI ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) override;
    /** Dispatches ID3D11DeviceContext::ClearUnorderedAccessViewFloat for this generation. */
    public:void WINAPI ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) override;
    /** Dispatches ID3D11DeviceContext::ClearDepthStencilView for this generation. */
    public:void WINAPI ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) override;
    /** Dispatches ID3D11DeviceContext::GenerateMips for this generation. */
    public:void WINAPI GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) override;
    /** Dispatches ID3D11DeviceContext::SetResourceMinLOD for this generation. */
    public:void WINAPI SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) override;
    /** Dispatches ID3D11DeviceContext::GetResourceMinLOD for this generation. */
    public:FLOAT WINAPI GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) override;
    /** Dispatches ID3D11DeviceContext::ResolveSubresource for this generation. */
    public:void WINAPI ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) override;
    /** Dispatches ID3D11DeviceContext::ExecuteCommandList for this generation. */
    public:void WINAPI ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) override;
    /** Dispatches ID3D11DeviceContext::HSSetShaderResources for this generation. */
    public:void WINAPI HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::HSSetShader for this generation. */
    public:void WINAPI HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::HSSetSamplers for this generation. */
    public:void WINAPI HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::HSSetConstantBuffers for this generation. */
    public:void WINAPI HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::DSSetShaderResources for this generation. */
    public:void WINAPI DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::DSSetShader for this generation. */
    public:void WINAPI DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::DSSetSamplers for this generation. */
    public:void WINAPI DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::DSSetConstantBuffers for this generation. */
    public:void WINAPI DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::CSSetShaderResources for this generation. */
    public:void WINAPI CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::CSSetUnorderedAccessViews for this generation. */
    public:void WINAPI CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) override;
    /** Dispatches ID3D11DeviceContext::CSSetShader for this generation. */
    public:void WINAPI CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::CSSetSamplers for this generation. */
    public:void WINAPI CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::CSSetConstantBuffers for this generation. */
    public:void WINAPI CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::VSGetConstantBuffers for this generation. */
    public:void WINAPI VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::PSGetShaderResources for this generation. */
    public:void WINAPI PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::PSGetShader for this generation. */
    public:void WINAPI PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::PSGetSamplers for this generation. */
    public:void WINAPI PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::VSGetShader for this generation. */
    public:void WINAPI VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::PSGetConstantBuffers for this generation. */
    public:void WINAPI PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::IAGetInputLayout for this generation. */
    public:void WINAPI IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) override;
    /** Dispatches ID3D11DeviceContext::IAGetVertexBuffers for this generation. */
    public:void WINAPI IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) override;
    /** Dispatches ID3D11DeviceContext::IAGetIndexBuffer for this generation. */
    public:void WINAPI IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) override;
    /** Dispatches ID3D11DeviceContext::GSGetConstantBuffers for this generation. */
    public:void WINAPI GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::GSGetShader for this generation. */
    public:void WINAPI GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::IAGetPrimitiveTopology for this generation. */
    public:void WINAPI IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) override;
    /** Dispatches ID3D11DeviceContext::VSGetShaderResources for this generation. */
    public:void WINAPI VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::VSGetSamplers for this generation. */
    public:void WINAPI VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::GetPredication for this generation. */
    public:void WINAPI GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) override;
    /** Dispatches ID3D11DeviceContext::GSGetShaderResources for this generation. */
    public:void WINAPI GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::GSGetSamplers for this generation. */
    public:void WINAPI GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::OMGetRenderTargets for this generation. */
    public:void WINAPI OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) override;
    /** Dispatches ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews for this generation. */
    public:void WINAPI OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) override;
    /** Dispatches ID3D11DeviceContext::OMGetBlendState for this generation. */
    public:void WINAPI OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) override;
    /** Dispatches ID3D11DeviceContext::OMGetDepthStencilState for this generation. */
    public:void WINAPI OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) override;
    /** Dispatches ID3D11DeviceContext::SOGetTargets for this generation. */
    public:void WINAPI SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) override;
    /** Dispatches ID3D11DeviceContext::RSGetState for this generation. */
    public:void WINAPI RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) override;
    /** Dispatches ID3D11DeviceContext::RSGetViewports for this generation. */
    public:void WINAPI RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) override;
    /** Dispatches ID3D11DeviceContext::RSGetScissorRects for this generation. */
    public:void WINAPI RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) override;
    /** Dispatches ID3D11DeviceContext::HSGetShaderResources for this generation. */
    public:void WINAPI HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::HSGetShader for this generation. */
    public:void WINAPI HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::HSGetSamplers for this generation. */
    public:void WINAPI HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::HSGetConstantBuffers for this generation. */
    public:void WINAPI HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::DSGetShaderResources for this generation. */
    public:void WINAPI DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::DSGetShader for this generation. */
    public:void WINAPI DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::DSGetSamplers for this generation. */
    public:void WINAPI DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::DSGetConstantBuffers for this generation. */
    public:void WINAPI DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::CSGetShaderResources for this generation. */
    public:void WINAPI CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override;
    /** Dispatches ID3D11DeviceContext::CSGetUnorderedAccessViews for this generation. */
    public:void WINAPI CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) override;
    /** Dispatches ID3D11DeviceContext::CSGetShader for this generation. */
    public:void WINAPI CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override;
    /** Dispatches ID3D11DeviceContext::CSGetSamplers for this generation. */
    public:void WINAPI CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override;
    /** Dispatches ID3D11DeviceContext::CSGetConstantBuffers for this generation. */
    public:void WINAPI CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override;
    /** Dispatches ID3D11DeviceContext::ClearState for this generation. */
    public:void WINAPI ClearState(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::Flush for this generation. */
    public:void WINAPI Flush(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::GetType for this generation. */
    public:D3D11_DEVICE_CONTEXT_TYPE WINAPI GetType(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::GetContextFlags for this generation. */
    public:unsigned int WINAPI GetContextFlags(::ID3D11DeviceContext& receiver) override;
    /** Dispatches ID3D11DeviceContext::FinishCommandList for this generation. */
    public:HRESULT WINAPI FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) override;
};

/** Supplies ID3D11InputLayout entry points for i915/SandyBridge. */
class ID3D11InputLayoutStub : public ::odx::dri::d3d11::generic::ID3D11InputLayoutContract {
    /** Dispatches ID3D11InputLayout::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11InputLayout::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11InputLayout& receiver) override;
    /** Dispatches ID3D11InputLayout::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11InputLayout& receiver) override;
    /** Dispatches ID3D11InputLayout::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11InputLayout::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11InputLayout::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11InputLayout::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) override;
};

/** Supplies ID3D11PixelShader entry points for i915/SandyBridge. */
class ID3D11PixelShaderStub : public ::odx::dri::d3d11::generic::ID3D11PixelShaderContract {
    /** Dispatches ID3D11PixelShader::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11PixelShader::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11PixelShader& receiver) override;
    /** Dispatches ID3D11PixelShader::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11PixelShader& receiver) override;
    /** Dispatches ID3D11PixelShader::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11PixelShader::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11PixelShader::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11PixelShader::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) override;
};

/** Supplies ID3D11RasterizerState entry points for i915/SandyBridge. */
class ID3D11RasterizerStateStub : public ::odx::dri::d3d11::generic::ID3D11RasterizerStateContract {
    /** Dispatches ID3D11RasterizerState::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11RasterizerState::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11RasterizerState& receiver) override;
    /** Dispatches ID3D11RasterizerState::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11RasterizerState& receiver) override;
    /** Dispatches ID3D11RasterizerState::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11RasterizerState::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11RasterizerState::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11RasterizerState::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11RasterizerState::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) override;
};

/** Supplies ID3D11RenderTargetView entry points for i915/SandyBridge. */
class ID3D11RenderTargetViewStub : public ::odx::dri::d3d11::generic::ID3D11RenderTargetViewContract {
    /** Dispatches ID3D11RenderTargetView::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11RenderTargetView::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11RenderTargetView& receiver) override;
    /** Dispatches ID3D11RenderTargetView::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11RenderTargetView& receiver) override;
    /** Dispatches ID3D11RenderTargetView::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11RenderTargetView::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11RenderTargetView::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11RenderTargetView::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11RenderTargetView::GetResource for this generation. */
    public:void WINAPI GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) override;
    /** Dispatches ID3D11RenderTargetView::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) override;
};

/** Supplies ID3D11Resource entry points for i915/SandyBridge. */
class ID3D11ResourceStub : public ::odx::dri::d3d11::generic::ID3D11ResourceContract {
    /** Dispatches ID3D11Resource::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11Resource::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11Resource& receiver) override;
    /** Dispatches ID3D11Resource::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11Resource& receiver) override;
    /** Dispatches ID3D11Resource::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11Resource::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11Resource::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11Resource::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11Resource::GetType for this generation. */
    public:void WINAPI GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) override;
    /** Dispatches ID3D11Resource::SetEvictionPriority for this generation. */
    public:void WINAPI SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) override;
    /** Dispatches ID3D11Resource::GetEvictionPriority for this generation. */
    public:unsigned int WINAPI GetEvictionPriority(::ID3D11Resource& receiver) override;
};

/** Supplies ID3D11SamplerState entry points for i915/SandyBridge. */
class ID3D11SamplerStateStub : public ::odx::dri::d3d11::generic::ID3D11SamplerStateContract {
    /** Dispatches ID3D11SamplerState::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11SamplerState::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11SamplerState& receiver) override;
    /** Dispatches ID3D11SamplerState::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11SamplerState& receiver) override;
    /** Dispatches ID3D11SamplerState::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11SamplerState::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11SamplerState::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11SamplerState::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11SamplerState::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) override;
};

/** Supplies ID3D11ShaderResourceView entry points for i915/SandyBridge. */
class ID3D11ShaderResourceViewStub : public ::odx::dri::d3d11::generic::ID3D11ShaderResourceViewContract {
    /** Dispatches ID3D11ShaderResourceView::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11ShaderResourceView::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11ShaderResourceView& receiver) override;
    /** Dispatches ID3D11ShaderResourceView::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11ShaderResourceView& receiver) override;
    /** Dispatches ID3D11ShaderResourceView::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11ShaderResourceView::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11ShaderResourceView::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11ShaderResourceView::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11ShaderResourceView::GetResource for this generation. */
    public:void WINAPI GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) override;
    /** Dispatches ID3D11ShaderResourceView::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) override;
};

/** Supplies ID3D11Texture2D entry points for i915/SandyBridge. */
class ID3D11Texture2DStub : public ::odx::dri::d3d11::generic::ID3D11Texture2DContract {
    /** Dispatches ID3D11Texture2D::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11Texture2D::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11Texture2D& receiver) override;
    /** Dispatches ID3D11Texture2D::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11Texture2D& receiver) override;
    /** Dispatches ID3D11Texture2D::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11Texture2D::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11Texture2D::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11Texture2D::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11Texture2D::GetType for this generation. */
    public:void WINAPI GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) override;
    /** Dispatches ID3D11Texture2D::SetEvictionPriority for this generation. */
    public:void WINAPI SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) override;
    /** Dispatches ID3D11Texture2D::GetEvictionPriority for this generation. */
    public:unsigned int WINAPI GetEvictionPriority(::ID3D11Texture2D& receiver) override;
    /** Dispatches ID3D11Texture2D::GetDesc for this generation. */
    public:void WINAPI GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) override;
};

/** Supplies ID3D11VertexShader entry points for i915/SandyBridge. */
class ID3D11VertexShaderStub : public ::odx::dri::d3d11::generic::ID3D11VertexShaderContract {
    /** Dispatches ID3D11VertexShader::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11VertexShader::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11VertexShader& receiver) override;
    /** Dispatches ID3D11VertexShader::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11VertexShader& receiver) override;
    /** Dispatches ID3D11VertexShader::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11VertexShader::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11VertexShader::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11VertexShader::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) override;
};

/** Supplies ID3D11View entry points for i915/SandyBridge. */
class ID3D11ViewStub : public ::odx::dri::d3d11::generic::ID3D11ViewContract {
    /** Dispatches ID3D11View::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D11View::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D11View& receiver) override;
    /** Dispatches ID3D11View::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D11View& receiver) override;
    /** Dispatches ID3D11View::GetDevice for this generation. */
    public:void WINAPI GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) override;
    /** Dispatches ID3D11View::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) override;
    /** Dispatches ID3D11View::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) override;
    /** Dispatches ID3D11View::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) override;
    /** Dispatches ID3D11View::GetResource for this generation. */
    public:void WINAPI GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) override;
};

/** Provides the D3D11CreateDevice entry point for this generation. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9);

} // namespace odx::dri::d3d11::i915::SandyBridge
