// OpenDX DRI stub generator SHA-256: 4e40170b0ea600d4f2aa3c5f83cc89c73295d40d0c0021b43aeb3c0a1cf0ed33
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11Device. */
class ID3D11DeviceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11DeviceContract() = default;
    /** Defines the ID3D11Device::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11Device::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11Device& receiver) = 0;
    /** Defines the ID3D11Device::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11Device& receiver) = 0;
    /** Defines the ID3D11Device::CreateBuffer operation for the backend. */
    public:virtual HRESULT WINAPI CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) = 0;
    /** Defines the ID3D11Device::CreateTexture1D operation for the backend. */
    public:virtual HRESULT WINAPI CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) = 0;
    /** Defines the ID3D11Device::CreateTexture2D operation for the backend. */
    public:virtual HRESULT WINAPI CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) = 0;
    /** Defines the ID3D11Device::CreateTexture3D operation for the backend. */
    public:virtual HRESULT WINAPI CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) = 0;
    /** Defines the ID3D11Device::CreateShaderResourceView operation for the backend. */
    public:virtual HRESULT WINAPI CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) = 0;
    /** Defines the ID3D11Device::CreateUnorderedAccessView operation for the backend. */
    public:virtual HRESULT WINAPI CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) = 0;
    /** Defines the ID3D11Device::CreateRenderTargetView operation for the backend. */
    public:virtual HRESULT WINAPI CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) = 0;
    /** Defines the ID3D11Device::CreateDepthStencilView operation for the backend. */
    public:virtual HRESULT WINAPI CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) = 0;
    /** Defines the ID3D11Device::CreateInputLayout operation for the backend. */
    public:virtual HRESULT WINAPI CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) = 0;
    /** Defines the ID3D11Device::CreateVertexShader operation for the backend. */
    public:virtual HRESULT WINAPI CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) = 0;
    /** Defines the ID3D11Device::CreateGeometryShader operation for the backend. */
    public:virtual HRESULT WINAPI CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) = 0;
    /** Defines the ID3D11Device::CreateGeometryShaderWithStreamOutput operation for the backend. */
    public:virtual HRESULT WINAPI CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) = 0;
    /** Defines the ID3D11Device::CreatePixelShader operation for the backend. */
    public:virtual HRESULT WINAPI CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) = 0;
    /** Defines the ID3D11Device::CreateHullShader operation for the backend. */
    public:virtual HRESULT WINAPI CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) = 0;
    /** Defines the ID3D11Device::CreateDomainShader operation for the backend. */
    public:virtual HRESULT WINAPI CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) = 0;
    /** Defines the ID3D11Device::CreateComputeShader operation for the backend. */
    public:virtual HRESULT WINAPI CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) = 0;
    /** Defines the ID3D11Device::CreateClassLinkage operation for the backend. */
    public:virtual HRESULT WINAPI CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) = 0;
    /** Defines the ID3D11Device::CreateBlendState operation for the backend. */
    public:virtual HRESULT WINAPI CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) = 0;
    /** Defines the ID3D11Device::CreateDepthStencilState operation for the backend. */
    public:virtual HRESULT WINAPI CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) = 0;
    /** Defines the ID3D11Device::CreateRasterizerState operation for the backend. */
    public:virtual HRESULT WINAPI CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) = 0;
    /** Defines the ID3D11Device::CreateSamplerState operation for the backend. */
    public:virtual HRESULT WINAPI CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) = 0;
    /** Defines the ID3D11Device::CreateQuery operation for the backend. */
    public:virtual HRESULT WINAPI CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) = 0;
    /** Defines the ID3D11Device::CreatePredicate operation for the backend. */
    public:virtual HRESULT WINAPI CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) = 0;
    /** Defines the ID3D11Device::CreateCounter operation for the backend. */
    public:virtual HRESULT WINAPI CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) = 0;
    /** Defines the ID3D11Device::CreateDeferredContext operation for the backend. */
    public:virtual HRESULT WINAPI CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) = 0;
    /** Defines the ID3D11Device::OpenSharedResource operation for the backend. */
    public:virtual HRESULT WINAPI OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) = 0;
    /** Defines the ID3D11Device::CheckFormatSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) = 0;
    /** Defines the ID3D11Device::CheckMultisampleQualityLevels operation for the backend. */
    public:virtual HRESULT WINAPI CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) = 0;
    /** Defines the ID3D11Device::CheckCounterInfo operation for the backend. */
    public:virtual void WINAPI CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) = 0;
    /** Defines the ID3D11Device::CheckCounter operation for the backend. */
    public:virtual HRESULT WINAPI CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) = 0;
    /** Defines the ID3D11Device::CheckFeatureSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) = 0;
    /** Defines the ID3D11Device::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11Device::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11Device::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11Device::GetFeatureLevel operation for the backend. */
    public:virtual D3D_FEATURE_LEVEL WINAPI GetFeatureLevel(::ID3D11Device& receiver) = 0;
    /** Defines the ID3D11Device::GetCreationFlags operation for the backend. */
    public:virtual unsigned int WINAPI GetCreationFlags(::ID3D11Device& receiver) = 0;
    /** Defines the ID3D11Device::GetDeviceRemovedReason operation for the backend. */
    public:virtual HRESULT WINAPI GetDeviceRemovedReason(::ID3D11Device& receiver) = 0;
    /** Defines the ID3D11Device::GetImmediateContext operation for the backend. */
    public:virtual void WINAPI GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) = 0;
    /** Defines the ID3D11Device::SetExceptionMode operation for the backend. */
    public:virtual HRESULT WINAPI SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) = 0;
    /** Defines the ID3D11Device::GetExceptionMode operation for the backend. */
    public:virtual unsigned int WINAPI GetExceptionMode(::ID3D11Device& receiver) = 0;
};

} // namespace odx::dri::d3d11::generic
