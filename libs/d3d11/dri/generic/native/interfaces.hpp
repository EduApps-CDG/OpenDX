#pragma once
#include "object_ops.hpp"
#include "../../dispatch.hpp"
#include <cstdio>

namespace odx::dri::d3d11::native {
template<class I> class Interface;
/** Binds ID3D11BlendState once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11BlendState> : public ::ID3D11BlendState, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11BlendState>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11BlendState>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11BlendState&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11BlendState&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11BlendState&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11BlendState&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11BlendState&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11BlendState&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11BlendState&>(*this), guid, pData); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_BLEND_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11BlendState&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_BLEND_DESC * pDesc) = 0;
};

/** Binds ID3D11Buffer once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11Buffer> : public ::ID3D11Buffer, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11Buffer>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11Buffer>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11Buffer&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11Buffer&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11Buffer&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11Buffer&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11Buffer&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11Buffer&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11Buffer&>(*this), guid, pData); }
    /** Dispatches GetType through the selected DRI contract. */
    public:void WINAPI GetType(D3D11_RESOURCE_DIMENSION * pResourceDimension) override { return operations->GetType(static_cast<::ID3D11Buffer&>(*this), pResourceDimension); }
    /** Dispatches SetEvictionPriority through the selected DRI contract. */
    public:void WINAPI SetEvictionPriority(unsigned int EvictionPriority) override { return operations->SetEvictionPriority(static_cast<::ID3D11Buffer&>(*this), EvictionPriority); }
    /** Dispatches GetEvictionPriority through the selected DRI contract. */
    public:unsigned int WINAPI GetEvictionPriority() override { return operations->GetEvictionPriority(static_cast<::ID3D11Buffer&>(*this)); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_BUFFER_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11Buffer&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_BUFFER_DESC * pDesc) = 0;
};

/** Binds ID3D11DepthStencilState once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11DepthStencilState> : public ::ID3D11DepthStencilState, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11DepthStencilState>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11DepthStencilState>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11DepthStencilState&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11DepthStencilState&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11DepthStencilState&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11DepthStencilState&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11DepthStencilState&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11DepthStencilState&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11DepthStencilState&>(*this), guid, pData); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_DEPTH_STENCIL_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11DepthStencilState&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_DEPTH_STENCIL_DESC * pDesc) = 0;
};

/** Binds ID3D11DepthStencilView once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11DepthStencilView> : public ::ID3D11DepthStencilView, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11DepthStencilView>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11DepthStencilView>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11DepthStencilView&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11DepthStencilView&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11DepthStencilView&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11DepthStencilView&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11DepthStencilView&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11DepthStencilView&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11DepthStencilView&>(*this), guid, pData); }
    /** Dispatches GetResource through the selected DRI contract. */
    public:void WINAPI GetResource(ID3D11Resource ** ppResource) override { return operations->GetResource(static_cast<::ID3D11DepthStencilView&>(*this), ppResource); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11DepthStencilView&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) = 0;
};

/** Binds ID3D11Device once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11Device> : public ::ID3D11Device, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11Device>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11Device>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11Device&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11Device&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11Device&>(*this)); }
    /** Dispatches CreateBuffer through the selected DRI contract. */
    public:HRESULT WINAPI CreateBuffer(const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) override { return operations->CreateBuffer(static_cast<::ID3D11Device&>(*this), pDesc, pInitialData, ppBuffer); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateBuffer(const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) = 0;
    /** Dispatches CreateTexture1D through the selected DRI contract. */
    public:HRESULT WINAPI CreateTexture1D(const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) override { return operations->CreateTexture1D(static_cast<::ID3D11Device&>(*this), pDesc, pInitialData, ppTexture1D); }
    /** Dispatches CreateTexture2D through the selected DRI contract. */
    public:HRESULT WINAPI CreateTexture2D(const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) override { return operations->CreateTexture2D(static_cast<::ID3D11Device&>(*this), pDesc, pInitialData, ppTexture2D); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateTexture2D(const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) = 0;
    /** Dispatches CreateTexture3D through the selected DRI contract. */
    public:HRESULT WINAPI CreateTexture3D(const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) override { return operations->CreateTexture3D(static_cast<::ID3D11Device&>(*this), pDesc, pInitialData, ppTexture3D); }
    /** Dispatches CreateShaderResourceView through the selected DRI contract. */
    public:HRESULT WINAPI CreateShaderResourceView(ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) override { return operations->CreateShaderResourceView(static_cast<::ID3D11Device&>(*this), pResource, pDesc, ppSRView); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateShaderResourceView(ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) = 0;
    /** Dispatches CreateUnorderedAccessView through the selected DRI contract. */
    public:HRESULT WINAPI CreateUnorderedAccessView(ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) override { return operations->CreateUnorderedAccessView(static_cast<::ID3D11Device&>(*this), pResource, pDesc, ppUAView); }
    /** Dispatches CreateRenderTargetView through the selected DRI contract. */
    public:HRESULT WINAPI CreateRenderTargetView(ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) override { return operations->CreateRenderTargetView(static_cast<::ID3D11Device&>(*this), pResource, pDesc, ppRTView); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateRenderTargetView(ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) = 0;
    /** Dispatches CreateDepthStencilView through the selected DRI contract. */
    public:HRESULT WINAPI CreateDepthStencilView(ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) override { return operations->CreateDepthStencilView(static_cast<::ID3D11Device&>(*this), pResource, pDesc, ppDepthStencilView); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateDepthStencilView(ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) = 0;
    /** Dispatches CreateInputLayout through the selected DRI contract. */
    public:HRESULT WINAPI CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) override { return operations->CreateInputLayout(static_cast<::ID3D11Device&>(*this), pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateInputLayout(const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) = 0;
    /** Dispatches CreateVertexShader through the selected DRI contract. */
    public:HRESULT WINAPI CreateVertexShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) override { return operations->CreateVertexShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateVertexShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) = 0;
    /** Dispatches CreateGeometryShader through the selected DRI contract. */
    public:HRESULT WINAPI CreateGeometryShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) override { return operations->CreateGeometryShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader); }
    /** Dispatches CreateGeometryShaderWithStreamOutput through the selected DRI contract. */
    public:HRESULT WINAPI CreateGeometryShaderWithStreamOutput(const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) override { return operations->CreateGeometryShaderWithStreamOutput(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pSODeclaration, NumEntries, pBufferStrides, NumStrides, RasterizedStream, pClassLinkage, ppGeometryShader); }
    /** Dispatches CreatePixelShader through the selected DRI contract. */
    public:HRESULT WINAPI CreatePixelShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) override { return operations->CreatePixelShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreatePixelShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) = 0;
    /** Dispatches CreateHullShader through the selected DRI contract. */
    public:HRESULT WINAPI CreateHullShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) override { return operations->CreateHullShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader); }
    /** Dispatches CreateDomainShader through the selected DRI contract. */
    public:HRESULT WINAPI CreateDomainShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) override { return operations->CreateDomainShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader); }
    /** Dispatches CreateComputeShader through the selected DRI contract. */
    public:HRESULT WINAPI CreateComputeShader(const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) override { return operations->CreateComputeShader(static_cast<::ID3D11Device&>(*this), pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader); }
    /** Dispatches CreateClassLinkage through the selected DRI contract. */
    public:HRESULT WINAPI CreateClassLinkage(ID3D11ClassLinkage ** ppLinkage) override { return operations->CreateClassLinkage(static_cast<::ID3D11Device&>(*this), ppLinkage); }
    /** Dispatches CreateBlendState through the selected DRI contract. */
    public:HRESULT WINAPI CreateBlendState(const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) override { return operations->CreateBlendState(static_cast<::ID3D11Device&>(*this), pBlendStateDesc, ppBlendState); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateBlendState(const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) = 0;
    /** Dispatches CreateDepthStencilState through the selected DRI contract. */
    public:HRESULT WINAPI CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) override { return operations->CreateDepthStencilState(static_cast<::ID3D11Device&>(*this), pDepthStencilDesc, ppDepthStencilState); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) = 0;
    /** Dispatches CreateRasterizerState through the selected DRI contract. */
    public:HRESULT WINAPI CreateRasterizerState(const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) override { return operations->CreateRasterizerState(static_cast<::ID3D11Device&>(*this), pRasterizerDesc, ppRasterizerState); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateRasterizerState(const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) = 0;
    /** Dispatches CreateSamplerState through the selected DRI contract. */
    public:HRESULT WINAPI CreateSamplerState(const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) override { return operations->CreateSamplerState(static_cast<::ID3D11Device&>(*this), pSamplerDesc, ppSamplerState); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeCreateSamplerState(const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) = 0;
    /** Dispatches CreateQuery through the selected DRI contract. */
    public:HRESULT WINAPI CreateQuery(const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) override { return operations->CreateQuery(static_cast<::ID3D11Device&>(*this), pQueryDesc, ppQuery); }
    /** Dispatches CreatePredicate through the selected DRI contract. */
    public:HRESULT WINAPI CreatePredicate(const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) override { return operations->CreatePredicate(static_cast<::ID3D11Device&>(*this), pPredicateDesc, ppPredicate); }
    /** Dispatches CreateCounter through the selected DRI contract. */
    public:HRESULT WINAPI CreateCounter(const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) override { return operations->CreateCounter(static_cast<::ID3D11Device&>(*this), pCounterDesc, ppCounter); }
    /** Dispatches CreateDeferredContext through the selected DRI contract. */
    public:HRESULT WINAPI CreateDeferredContext(unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) override { return operations->CreateDeferredContext(static_cast<::ID3D11Device&>(*this), ContextFlags, ppDeferredContext); }
    /** Dispatches OpenSharedResource through the selected DRI contract. */
    public:HRESULT WINAPI OpenSharedResource(HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) override { return operations->OpenSharedResource(static_cast<::ID3D11Device&>(*this), hResource, ReturnedInterface, ppResource); }
    /** Dispatches CheckFormatSupport through the selected DRI contract. */
    public:HRESULT WINAPI CheckFormatSupport(DXGI_FORMAT Format, unsigned int * pFormatSupport) override { return operations->CheckFormatSupport(static_cast<::ID3D11Device&>(*this), Format, pFormatSupport); }
    /** Dispatches CheckMultisampleQualityLevels through the selected DRI contract. */
    public:HRESULT WINAPI CheckMultisampleQualityLevels(DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) override { return operations->CheckMultisampleQualityLevels(static_cast<::ID3D11Device&>(*this), Format, SampleCount, pNumQualityLevels); }
    /** Dispatches CheckCounterInfo through the selected DRI contract. */
    public:void WINAPI CheckCounterInfo(D3D11_COUNTER_INFO * pCounterInfo) override { return operations->CheckCounterInfo(static_cast<::ID3D11Device&>(*this), pCounterInfo); }
    /** Dispatches CheckCounter through the selected DRI contract. */
    public:HRESULT WINAPI CheckCounter(const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) override { return operations->CheckCounter(static_cast<::ID3D11Device&>(*this), pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength); }
    /** Dispatches CheckFeatureSupport through the selected DRI contract. */
    public:HRESULT WINAPI CheckFeatureSupport(D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) override { return operations->CheckFeatureSupport(static_cast<::ID3D11Device&>(*this), Feature, pFeatureSupportData, FeatureSupportDataSize); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11Device&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11Device&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11Device&>(*this), guid, pData); }
    /** Dispatches GetFeatureLevel through the selected DRI contract. */
    public:D3D_FEATURE_LEVEL WINAPI GetFeatureLevel() override { return operations->GetFeatureLevel(static_cast<::ID3D11Device&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual D3D_FEATURE_LEVEL WINAPI nativeGetFeatureLevel() = 0;
    /** Dispatches GetCreationFlags through the selected DRI contract. */
    public:unsigned int WINAPI GetCreationFlags() override { return operations->GetCreationFlags(static_cast<::ID3D11Device&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual unsigned int WINAPI nativeGetCreationFlags() = 0;
    /** Dispatches GetDeviceRemovedReason through the selected DRI contract. */
    public:HRESULT WINAPI GetDeviceRemovedReason() override { return operations->GetDeviceRemovedReason(static_cast<::ID3D11Device&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeGetDeviceRemovedReason() = 0;
    /** Dispatches GetImmediateContext through the selected DRI contract. */
    public:void WINAPI GetImmediateContext(ID3D11DeviceContext ** ppImmediateContext) override { return operations->GetImmediateContext(static_cast<::ID3D11Device&>(*this), ppImmediateContext); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetImmediateContext(ID3D11DeviceContext ** ppImmediateContext) = 0;
    /** Dispatches SetExceptionMode through the selected DRI contract. */
    public:HRESULT WINAPI SetExceptionMode(unsigned int RaiseFlags) override { return operations->SetExceptionMode(static_cast<::ID3D11Device&>(*this), RaiseFlags); }
    /** Dispatches GetExceptionMode through the selected DRI contract. */
    public:unsigned int WINAPI GetExceptionMode() override { return operations->GetExceptionMode(static_cast<::ID3D11Device&>(*this)); }
};

/** Binds ID3D11DeviceChild once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11DeviceChild> : public ::ID3D11DeviceChild, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11DeviceChild>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11DeviceChild>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11DeviceChild&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11DeviceChild&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11DeviceChild&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11DeviceChild&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11DeviceChild&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11DeviceChild&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11DeviceChild&>(*this), guid, pData); }
};

/** Binds ID3D11DeviceContext once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11DeviceContext> : public ::ID3D11DeviceContext, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11DeviceContext>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11DeviceContext>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11DeviceContext&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11DeviceContext&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11DeviceContext&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11DeviceContext&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11DeviceContext&>(*this), guid, pData); }
    /** Dispatches VSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI VSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->VSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeVSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Dispatches PSSetShaderResources through the selected DRI contract. */
    public:void WINAPI PSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->PSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativePSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Dispatches PSSetShader through the selected DRI contract. */
    public:void WINAPI PSSetShader(ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->PSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pPixelShader, ppClassInstances, NumClassInstances); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativePSSetShader(ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Dispatches PSSetSamplers through the selected DRI contract. */
    public:void WINAPI PSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->PSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativePSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Dispatches VSSetShader through the selected DRI contract. */
    public:void WINAPI VSSetShader(ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->VSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pVertexShader, ppClassInstances, NumClassInstances); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeVSSetShader(ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Dispatches DrawIndexed through the selected DRI contract. */
    public:void WINAPI DrawIndexed(unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) override { return operations->DrawIndexed(static_cast<::ID3D11DeviceContext&>(*this), IndexCount, StartIndexLocation, BaseVertexLocation); }
    /** Dispatches Draw through the selected DRI contract. */
    public:void WINAPI Draw(unsigned int VertexCount, unsigned int StartVertexLocation) override { return operations->Draw(static_cast<::ID3D11DeviceContext&>(*this), VertexCount, StartVertexLocation); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeDraw(unsigned int VertexCount, unsigned int StartVertexLocation) = 0;
    /** Dispatches Map through the selected DRI contract. */
    public:HRESULT WINAPI Map(ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) override { return operations->Map(static_cast<::ID3D11DeviceContext&>(*this), pResource, Subresource, MapType, MapFlags, pMappedResource); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual HRESULT WINAPI nativeMap(ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) = 0;
    /** Dispatches Unmap through the selected DRI contract. */
    public:void WINAPI Unmap(ID3D11Resource * pResource, unsigned int Subresource) override { return operations->Unmap(static_cast<::ID3D11DeviceContext&>(*this), pResource, Subresource); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeUnmap(ID3D11Resource * pResource, unsigned int Subresource) = 0;
    /** Dispatches PSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI PSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->PSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches IASetInputLayout through the selected DRI contract. */
    public:void WINAPI IASetInputLayout(ID3D11InputLayout * pInputLayout) override { return operations->IASetInputLayout(static_cast<::ID3D11DeviceContext&>(*this), pInputLayout); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeIASetInputLayout(ID3D11InputLayout * pInputLayout) = 0;
    /** Dispatches IASetVertexBuffers through the selected DRI contract. */
    public:void WINAPI IASetVertexBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) override { return operations->IASetVertexBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeIASetVertexBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) = 0;
    /** Dispatches IASetIndexBuffer through the selected DRI contract. */
    public:void WINAPI IASetIndexBuffer(ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) override { return operations->IASetIndexBuffer(static_cast<::ID3D11DeviceContext&>(*this), pIndexBuffer, Format, Offset); }
    /** Dispatches DrawIndexedInstanced through the selected DRI contract. */
    public:void WINAPI DrawIndexedInstanced(unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) override { return operations->DrawIndexedInstanced(static_cast<::ID3D11DeviceContext&>(*this), IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation); }
    /** Dispatches DrawInstanced through the selected DRI contract. */
    public:void WINAPI DrawInstanced(unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) override { return operations->DrawInstanced(static_cast<::ID3D11DeviceContext&>(*this), VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeDrawInstanced(unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) = 0;
    /** Dispatches GSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI GSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->GSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches GSSetShader through the selected DRI contract. */
    public:void WINAPI GSSetShader(ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->GSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pShader, ppClassInstances, NumClassInstances); }
    /** Dispatches IASetPrimitiveTopology through the selected DRI contract. */
    public:void WINAPI IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY Topology) override { return operations->IASetPrimitiveTopology(static_cast<::ID3D11DeviceContext&>(*this), Topology); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeIASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY Topology) = 0;
    /** Dispatches VSSetShaderResources through the selected DRI contract. */
    public:void WINAPI VSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->VSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches VSSetSamplers through the selected DRI contract. */
    public:void WINAPI VSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->VSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches Begin through the selected DRI contract. */
    public:void WINAPI Begin(ID3D11Asynchronous * pAsync) override { return operations->Begin(static_cast<::ID3D11DeviceContext&>(*this), pAsync); }
    /** Dispatches End through the selected DRI contract. */
    public:void WINAPI End(ID3D11Asynchronous * pAsync) override { return operations->End(static_cast<::ID3D11DeviceContext&>(*this), pAsync); }
    /** Dispatches GetData through the selected DRI contract. */
    public:HRESULT WINAPI GetData(ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) override { return operations->GetData(static_cast<::ID3D11DeviceContext&>(*this), pAsync, pData, DataSize, GetDataFlags); }
    /** Dispatches SetPredication through the selected DRI contract. */
    public:void WINAPI SetPredication(ID3D11Predicate * pPredicate, bool PredicateValue) override { return operations->SetPredication(static_cast<::ID3D11DeviceContext&>(*this), pPredicate, PredicateValue); }
    /** Dispatches GSSetShaderResources through the selected DRI contract. */
    public:void WINAPI GSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->GSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches GSSetSamplers through the selected DRI contract. */
    public:void WINAPI GSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->GSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches OMSetRenderTargets through the selected DRI contract. */
    public:void WINAPI OMSetRenderTargets(unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) override { return operations->OMSetRenderTargets(static_cast<::ID3D11DeviceContext&>(*this), NumViews, ppRenderTargetViews, pDepthStencilView); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeOMSetRenderTargets(unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) = 0;
    /** Dispatches OMSetRenderTargetsAndUnorderedAccessViews through the selected DRI contract. */
    public:void WINAPI OMSetRenderTargetsAndUnorderedAccessViews(unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) override { return operations->OMSetRenderTargetsAndUnorderedAccessViews(static_cast<::ID3D11DeviceContext&>(*this), NumRTVs, ppRenderTargetViews, pDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts); }
    /** Dispatches OMSetBlendState through the selected DRI contract. */
    public:void WINAPI OMSetBlendState(ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) override { return operations->OMSetBlendState(static_cast<::ID3D11DeviceContext&>(*this), pBlendState, BlendFactor, SampleMask); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeOMSetBlendState(ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) = 0;
    /** Dispatches OMSetDepthStencilState through the selected DRI contract. */
    public:void WINAPI OMSetDepthStencilState(ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) override { return operations->OMSetDepthStencilState(static_cast<::ID3D11DeviceContext&>(*this), pDepthStencilState, StencilRef); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeOMSetDepthStencilState(ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) = 0;
    /** Dispatches SOSetTargets through the selected DRI contract. */
    public:void WINAPI SOSetTargets(unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) override { return operations->SOSetTargets(static_cast<::ID3D11DeviceContext&>(*this), NumBuffers, ppSOTargets, pOffsets); }
    /** Dispatches DrawAuto through the selected DRI contract. */
    public:void WINAPI DrawAuto() override { return operations->DrawAuto(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Dispatches DrawIndexedInstancedIndirect through the selected DRI contract. */
    public:void WINAPI DrawIndexedInstancedIndirect(ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override { return operations->DrawIndexedInstancedIndirect(static_cast<::ID3D11DeviceContext&>(*this), pBufferForArgs, AlignedByteOffsetForArgs); }
    /** Dispatches DrawInstancedIndirect through the selected DRI contract. */
    public:void WINAPI DrawInstancedIndirect(ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override { return operations->DrawInstancedIndirect(static_cast<::ID3D11DeviceContext&>(*this), pBufferForArgs, AlignedByteOffsetForArgs); }
    /** Dispatches Dispatch through the selected DRI contract. */
    public:void WINAPI Dispatch(unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) override { return operations->Dispatch(static_cast<::ID3D11DeviceContext&>(*this), ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ); }
    /** Dispatches DispatchIndirect through the selected DRI contract. */
    public:void WINAPI DispatchIndirect(ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) override { return operations->DispatchIndirect(static_cast<::ID3D11DeviceContext&>(*this), pBufferForArgs, AlignedByteOffsetForArgs); }
    /** Dispatches RSSetState through the selected DRI contract. */
    public:void WINAPI RSSetState(ID3D11RasterizerState * pRasterizerState) override { return operations->RSSetState(static_cast<::ID3D11DeviceContext&>(*this), pRasterizerState); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeRSSetState(ID3D11RasterizerState * pRasterizerState) = 0;
    /** Dispatches RSSetViewports through the selected DRI contract. */
    public:void WINAPI RSSetViewports(unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) override { return operations->RSSetViewports(static_cast<::ID3D11DeviceContext&>(*this), NumViewports, pViewports); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeRSSetViewports(unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) = 0;
    /** Dispatches RSSetScissorRects through the selected DRI contract. */
    public:void WINAPI RSSetScissorRects(unsigned int NumRects, const D3D11_RECT * pRects) override { return operations->RSSetScissorRects(static_cast<::ID3D11DeviceContext&>(*this), NumRects, pRects); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeRSSetScissorRects(unsigned int NumRects, const D3D11_RECT * pRects) = 0;
    /** Dispatches CopySubresourceRegion through the selected DRI contract. */
    public:void WINAPI CopySubresourceRegion(ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) override { return operations->CopySubresourceRegion(static_cast<::ID3D11DeviceContext&>(*this), pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox); }
    /** Dispatches CopyResource through the selected DRI contract. */
    public:void WINAPI CopyResource(ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) override { return operations->CopyResource(static_cast<::ID3D11DeviceContext&>(*this), pDstResource, pSrcResource); }
    /** Dispatches UpdateSubresource through the selected DRI contract. */
    public:void WINAPI UpdateSubresource(ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) override { return operations->UpdateSubresource(static_cast<::ID3D11DeviceContext&>(*this), pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeUpdateSubresource(ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) = 0;
    /** Dispatches CopyStructureCount through the selected DRI contract. */
    public:void WINAPI CopyStructureCount(ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) override { return operations->CopyStructureCount(static_cast<::ID3D11DeviceContext&>(*this), pDstBuffer, DstAlignedByteOffset, pSrcView); }
    /** Dispatches ClearRenderTargetView through the selected DRI contract. */
    public:void WINAPI ClearRenderTargetView(ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) override { return operations->ClearRenderTargetView(static_cast<::ID3D11DeviceContext&>(*this), pRenderTargetView, ColorRGBA); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeClearRenderTargetView(ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) = 0;
    /** Dispatches ClearUnorderedAccessViewUint through the selected DRI contract. */
    public:void WINAPI ClearUnorderedAccessViewUint(ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) override { return operations->ClearUnorderedAccessViewUint(static_cast<::ID3D11DeviceContext&>(*this), pUnorderedAccessView, Values); }
    /** Dispatches ClearUnorderedAccessViewFloat through the selected DRI contract. */
    public:void WINAPI ClearUnorderedAccessViewFloat(ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) override { return operations->ClearUnorderedAccessViewFloat(static_cast<::ID3D11DeviceContext&>(*this), pUnorderedAccessView, Values); }
    /** Dispatches ClearDepthStencilView through the selected DRI contract. */
    public:void WINAPI ClearDepthStencilView(ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) override { return operations->ClearDepthStencilView(static_cast<::ID3D11DeviceContext&>(*this), pDepthStencilView, ClearFlags, Depth, Stencil); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeClearDepthStencilView(ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) = 0;
    /** Dispatches GenerateMips through the selected DRI contract. */
    public:void WINAPI GenerateMips(ID3D11ShaderResourceView * pShaderResourceView) override { return operations->GenerateMips(static_cast<::ID3D11DeviceContext&>(*this), pShaderResourceView); }
    /** Dispatches SetResourceMinLOD through the selected DRI contract. */
    public:void WINAPI SetResourceMinLOD(ID3D11Resource * pResource, FLOAT MinLOD) override { return operations->SetResourceMinLOD(static_cast<::ID3D11DeviceContext&>(*this), pResource, MinLOD); }
    /** Dispatches GetResourceMinLOD through the selected DRI contract. */
    public:FLOAT WINAPI GetResourceMinLOD(ID3D11Resource * pResource) override { return operations->GetResourceMinLOD(static_cast<::ID3D11DeviceContext&>(*this), pResource); }
    /** Dispatches ResolveSubresource through the selected DRI contract. */
    public:void WINAPI ResolveSubresource(ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) override { return operations->ResolveSubresource(static_cast<::ID3D11DeviceContext&>(*this), pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format); }
    /** Dispatches ExecuteCommandList through the selected DRI contract. */
    public:void WINAPI ExecuteCommandList(ID3D11CommandList * pCommandList, bool RestoreContextState) override { return operations->ExecuteCommandList(static_cast<::ID3D11DeviceContext&>(*this), pCommandList, RestoreContextState); }
    /** Dispatches HSSetShaderResources through the selected DRI contract. */
    public:void WINAPI HSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->HSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches HSSetShader through the selected DRI contract. */
    public:void WINAPI HSSetShader(ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->HSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pHullShader, ppClassInstances, NumClassInstances); }
    /** Dispatches HSSetSamplers through the selected DRI contract. */
    public:void WINAPI HSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->HSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches HSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI HSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->HSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches DSSetShaderResources through the selected DRI contract. */
    public:void WINAPI DSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->DSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches DSSetShader through the selected DRI contract. */
    public:void WINAPI DSSetShader(ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->DSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pDomainShader, ppClassInstances, NumClassInstances); }
    /** Dispatches DSSetSamplers through the selected DRI contract. */
    public:void WINAPI DSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->DSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches DSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI DSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->DSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches CSSetShaderResources through the selected DRI contract. */
    public:void WINAPI CSSetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) override { return operations->CSSetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches CSSetUnorderedAccessViews through the selected DRI contract. */
    public:void WINAPI CSSetUnorderedAccessViews(unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) override { return operations->CSSetUnorderedAccessViews(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts); }
    /** Dispatches CSSetShader through the selected DRI contract. */
    public:void WINAPI CSSetShader(ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) override { return operations->CSSetShader(static_cast<::ID3D11DeviceContext&>(*this), pComputeShader, ppClassInstances, NumClassInstances); }
    /** Dispatches CSSetSamplers through the selected DRI contract. */
    public:void WINAPI CSSetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) override { return operations->CSSetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches CSSetConstantBuffers through the selected DRI contract. */
    public:void WINAPI CSSetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) override { return operations->CSSetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches VSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI VSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->VSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches PSGetShaderResources through the selected DRI contract. */
    public:void WINAPI PSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->PSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches PSGetShader through the selected DRI contract. */
    public:void WINAPI PSGetShader(ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->PSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppPixelShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches PSGetSamplers through the selected DRI contract. */
    public:void WINAPI PSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->PSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches VSGetShader through the selected DRI contract. */
    public:void WINAPI VSGetShader(ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->VSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppVertexShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches PSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI PSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->PSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches IAGetInputLayout through the selected DRI contract. */
    public:void WINAPI IAGetInputLayout(ID3D11InputLayout ** ppInputLayout) override { return operations->IAGetInputLayout(static_cast<::ID3D11DeviceContext&>(*this), ppInputLayout); }
    /** Dispatches IAGetVertexBuffers through the selected DRI contract. */
    public:void WINAPI IAGetVertexBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) override { return operations->IAGetVertexBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets); }
    /** Dispatches IAGetIndexBuffer through the selected DRI contract. */
    public:void WINAPI IAGetIndexBuffer(ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) override { return operations->IAGetIndexBuffer(static_cast<::ID3D11DeviceContext&>(*this), pIndexBuffer, Format, Offset); }
    /** Dispatches GSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI GSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->GSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches GSGetShader through the selected DRI contract. */
    public:void WINAPI GSGetShader(ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->GSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppGeometryShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches IAGetPrimitiveTopology through the selected DRI contract. */
    public:void WINAPI IAGetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY * pTopology) override { return operations->IAGetPrimitiveTopology(static_cast<::ID3D11DeviceContext&>(*this), pTopology); }
    /** Dispatches VSGetShaderResources through the selected DRI contract. */
    public:void WINAPI VSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->VSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches VSGetSamplers through the selected DRI contract. */
    public:void WINAPI VSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->VSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches GetPredication through the selected DRI contract. */
    public:void WINAPI GetPredication(ID3D11Predicate ** ppPredicate, bool * pPredicateValue) override { return operations->GetPredication(static_cast<::ID3D11DeviceContext&>(*this), ppPredicate, pPredicateValue); }
    /** Dispatches GSGetShaderResources through the selected DRI contract. */
    public:void WINAPI GSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->GSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches GSGetSamplers through the selected DRI contract. */
    public:void WINAPI GSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->GSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches OMGetRenderTargets through the selected DRI contract. */
    public:void WINAPI OMGetRenderTargets(unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) override { return operations->OMGetRenderTargets(static_cast<::ID3D11DeviceContext&>(*this), NumViews, ppRenderTargetViews, ppDepthStencilView); }
    /** Dispatches OMGetRenderTargetsAndUnorderedAccessViews through the selected DRI contract. */
    public:void WINAPI OMGetRenderTargetsAndUnorderedAccessViews(unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) override { return operations->OMGetRenderTargetsAndUnorderedAccessViews(static_cast<::ID3D11DeviceContext&>(*this), NumRTVs, ppRenderTargetViews, ppDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews); }
    /** Dispatches OMGetBlendState through the selected DRI contract. */
    public:void WINAPI OMGetBlendState(ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) override { return operations->OMGetBlendState(static_cast<::ID3D11DeviceContext&>(*this), ppBlendState, BlendFactor, pSampleMask); }
    /** Dispatches OMGetDepthStencilState through the selected DRI contract. */
    public:void WINAPI OMGetDepthStencilState(ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) override { return operations->OMGetDepthStencilState(static_cast<::ID3D11DeviceContext&>(*this), ppDepthStencilState, pStencilRef); }
    /** Dispatches SOGetTargets through the selected DRI contract. */
    public:void WINAPI SOGetTargets(unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) override { return operations->SOGetTargets(static_cast<::ID3D11DeviceContext&>(*this), NumBuffers, ppSOTargets); }
    /** Dispatches RSGetState through the selected DRI contract. */
    public:void WINAPI RSGetState(ID3D11RasterizerState ** ppRasterizerState) override { return operations->RSGetState(static_cast<::ID3D11DeviceContext&>(*this), ppRasterizerState); }
    /** Dispatches RSGetViewports through the selected DRI contract. */
    public:void WINAPI RSGetViewports(unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) override { return operations->RSGetViewports(static_cast<::ID3D11DeviceContext&>(*this), pNumViewports, pViewports); }
    /** Dispatches RSGetScissorRects through the selected DRI contract. */
    public:void WINAPI RSGetScissorRects(unsigned int * pNumRects, D3D11_RECT * pRects) override { return operations->RSGetScissorRects(static_cast<::ID3D11DeviceContext&>(*this), pNumRects, pRects); }
    /** Dispatches HSGetShaderResources through the selected DRI contract. */
    public:void WINAPI HSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->HSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches HSGetShader through the selected DRI contract. */
    public:void WINAPI HSGetShader(ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->HSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppHullShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches HSGetSamplers through the selected DRI contract. */
    public:void WINAPI HSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->HSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches HSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI HSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->HSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches DSGetShaderResources through the selected DRI contract. */
    public:void WINAPI DSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->DSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches DSGetShader through the selected DRI contract. */
    public:void WINAPI DSGetShader(ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->DSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppDomainShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches DSGetSamplers through the selected DRI contract. */
    public:void WINAPI DSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->DSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches DSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI DSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->DSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches CSGetShaderResources through the selected DRI contract. */
    public:void WINAPI CSGetShaderResources(unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) override { return operations->CSGetShaderResources(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumViews, ppShaderResourceViews); }
    /** Dispatches CSGetUnorderedAccessViews through the selected DRI contract. */
    public:void WINAPI CSGetUnorderedAccessViews(unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) override { return operations->CSGetUnorderedAccessViews(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumUAVs, ppUnorderedAccessViews); }
    /** Dispatches CSGetShader through the selected DRI contract. */
    public:void WINAPI CSGetShader(ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) override { return operations->CSGetShader(static_cast<::ID3D11DeviceContext&>(*this), ppComputeShader, ppClassInstances, pNumClassInstances); }
    /** Dispatches CSGetSamplers through the selected DRI contract. */
    public:void WINAPI CSGetSamplers(unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) override { return operations->CSGetSamplers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumSamplers, ppSamplers); }
    /** Dispatches CSGetConstantBuffers through the selected DRI contract. */
    public:void WINAPI CSGetConstantBuffers(unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) override { return operations->CSGetConstantBuffers(static_cast<::ID3D11DeviceContext&>(*this), StartSlot, NumBuffers, ppConstantBuffers); }
    /** Dispatches ClearState through the selected DRI contract. */
    public:void WINAPI ClearState() override { return operations->ClearState(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeClearState() = 0;
    /** Dispatches Flush through the selected DRI contract. */
    public:void WINAPI Flush() override { return operations->Flush(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeFlush() = 0;
    /** Dispatches GetType through the selected DRI contract. */
    public:D3D11_DEVICE_CONTEXT_TYPE WINAPI GetType() override { return operations->GetType(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual D3D11_DEVICE_CONTEXT_TYPE WINAPI nativeGetType() = 0;
    /** Dispatches GetContextFlags through the selected DRI contract. */
    public:unsigned int WINAPI GetContextFlags() override { return operations->GetContextFlags(static_cast<::ID3D11DeviceContext&>(*this)); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual unsigned int WINAPI nativeGetContextFlags() = 0;
    /** Dispatches FinishCommandList through the selected DRI contract. */
    public:HRESULT WINAPI FinishCommandList(bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) override { return operations->FinishCommandList(static_cast<::ID3D11DeviceContext&>(*this), RestoreDeferredContextState, ppCommandList); }
};

/** Binds ID3D11InputLayout once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11InputLayout> : public ::ID3D11InputLayout, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11InputLayout>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11InputLayout>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11InputLayout&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11InputLayout&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11InputLayout&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11InputLayout&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11InputLayout&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11InputLayout&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11InputLayout&>(*this), guid, pData); }
};

/** Binds ID3D11PixelShader once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11PixelShader> : public ::ID3D11PixelShader, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11PixelShader>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11PixelShader>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11PixelShader&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11PixelShader&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11PixelShader&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11PixelShader&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11PixelShader&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11PixelShader&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11PixelShader&>(*this), guid, pData); }
};

/** Binds ID3D11RasterizerState once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11RasterizerState> : public ::ID3D11RasterizerState, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11RasterizerState>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11RasterizerState>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11RasterizerState&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11RasterizerState&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11RasterizerState&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11RasterizerState&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11RasterizerState&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11RasterizerState&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11RasterizerState&>(*this), guid, pData); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_RASTERIZER_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11RasterizerState&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_RASTERIZER_DESC * pDesc) = 0;
};

/** Binds ID3D11RenderTargetView once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11RenderTargetView> : public ::ID3D11RenderTargetView, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11RenderTargetView>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11RenderTargetView>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11RenderTargetView&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11RenderTargetView&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11RenderTargetView&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11RenderTargetView&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11RenderTargetView&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11RenderTargetView&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11RenderTargetView&>(*this), guid, pData); }
    /** Dispatches GetResource through the selected DRI contract. */
    public:void WINAPI GetResource(ID3D11Resource ** ppResource) override { return operations->GetResource(static_cast<::ID3D11RenderTargetView&>(*this), ppResource); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_RENDER_TARGET_VIEW_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11RenderTargetView&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_RENDER_TARGET_VIEW_DESC * pDesc) = 0;
};

/** Binds ID3D11Resource once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11Resource> : public ::ID3D11Resource, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11Resource>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11Resource>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11Resource&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11Resource&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11Resource&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11Resource&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11Resource&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11Resource&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11Resource&>(*this), guid, pData); }
    /** Dispatches GetType through the selected DRI contract. */
    public:void WINAPI GetType(D3D11_RESOURCE_DIMENSION * pResourceDimension) override { return operations->GetType(static_cast<::ID3D11Resource&>(*this), pResourceDimension); }
    /** Dispatches SetEvictionPriority through the selected DRI contract. */
    public:void WINAPI SetEvictionPriority(unsigned int EvictionPriority) override { return operations->SetEvictionPriority(static_cast<::ID3D11Resource&>(*this), EvictionPriority); }
    /** Dispatches GetEvictionPriority through the selected DRI contract. */
    public:unsigned int WINAPI GetEvictionPriority() override { return operations->GetEvictionPriority(static_cast<::ID3D11Resource&>(*this)); }
};

/** Binds ID3D11SamplerState once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11SamplerState> : public ::ID3D11SamplerState, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11SamplerState>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11SamplerState>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11SamplerState&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11SamplerState&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11SamplerState&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11SamplerState&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11SamplerState&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11SamplerState&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11SamplerState&>(*this), guid, pData); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_SAMPLER_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11SamplerState&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_SAMPLER_DESC * pDesc) = 0;
};

/** Binds ID3D11ShaderResourceView once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11ShaderResourceView> : public ::ID3D11ShaderResourceView, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11ShaderResourceView>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11ShaderResourceView>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11ShaderResourceView&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11ShaderResourceView&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11ShaderResourceView&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11ShaderResourceView&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11ShaderResourceView&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11ShaderResourceView&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11ShaderResourceView&>(*this), guid, pData); }
    /** Dispatches GetResource through the selected DRI contract. */
    public:void WINAPI GetResource(ID3D11Resource ** ppResource) override { return operations->GetResource(static_cast<::ID3D11ShaderResourceView&>(*this), ppResource); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11ShaderResourceView&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) = 0;
};

/** Binds ID3D11Texture2D once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11Texture2D> : public ::ID3D11Texture2D, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11Texture2D>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11Texture2D>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11Texture2D&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11Texture2D&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11Texture2D&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11Texture2D&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11Texture2D&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11Texture2D&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11Texture2D&>(*this), guid, pData); }
    /** Dispatches GetType through the selected DRI contract. */
    public:void WINAPI GetType(D3D11_RESOURCE_DIMENSION * pResourceDimension) override { return operations->GetType(static_cast<::ID3D11Texture2D&>(*this), pResourceDimension); }
    /** Dispatches SetEvictionPriority through the selected DRI contract. */
    public:void WINAPI SetEvictionPriority(unsigned int EvictionPriority) override { return operations->SetEvictionPriority(static_cast<::ID3D11Texture2D&>(*this), EvictionPriority); }
    /** Dispatches GetEvictionPriority through the selected DRI contract. */
    public:unsigned int WINAPI GetEvictionPriority() override { return operations->GetEvictionPriority(static_cast<::ID3D11Texture2D&>(*this)); }
    /** Dispatches GetDesc through the selected DRI contract. */
    public:void WINAPI GetDesc(D3D11_TEXTURE2D_DESC * pDesc) override { return operations->GetDesc(static_cast<::ID3D11Texture2D&>(*this), pDesc); }
    /** Executes the existing native implementation after dispatch. */
    public:virtual void WINAPI nativeGetDesc(D3D11_TEXTURE2D_DESC * pDesc) = 0;
};

/** Binds ID3D11VertexShader once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11VertexShader> : public ::ID3D11VertexShader, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11VertexShader>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11VertexShader>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11VertexShader&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11VertexShader&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11VertexShader&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11VertexShader&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11VertexShader&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11VertexShader&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11VertexShader&>(*this), guid, pData); }
};

/** Binds ID3D11View once to its driver/generation DRI operations. */
template<> class Interface<::ID3D11View> : public ::ID3D11View, public NativeOps {
    using Operations = decltype(odx::dri::d3d11::Dispatch<::ID3D11View>::get());
    std::remove_reference_t<Operations>* const operations;
    protected:void unsupported(const char* operation) { std::fprintf(stderr, "OpenDX D3D11: unsupported %s\n", operation); }
    public:explicit Interface(odx::dri::Generation generation) : operations(&odx::dri::d3d11::Dispatch<::ID3D11View>::get(generation)) {}
    /** Dispatches QueryInterface through the selected DRI contract. */
    public:HRESULT WINAPI QueryInterface(REFIID stubArg0, void ** stubArg1) override { return operations->QueryInterface(static_cast<::ID3D11View&>(*this), stubArg0, stubArg1); }
    /** Dispatches AddRef through the selected DRI contract. */
    public:unsigned long WINAPI AddRef() override { return operations->AddRef(static_cast<::ID3D11View&>(*this)); }
    /** Dispatches Release through the selected DRI contract. */
    public:unsigned long WINAPI Release() override { return operations->Release(static_cast<::ID3D11View&>(*this)); }
    /** Dispatches GetDevice through the selected DRI contract. */
    public:void WINAPI GetDevice(ID3D11Device ** ppDevice) override { return operations->GetDevice(static_cast<::ID3D11View&>(*this), ppDevice); }
    /** Dispatches GetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI GetPrivateData(REFIID guid, unsigned int * pDataSize, void * pData) override { return operations->GetPrivateData(static_cast<::ID3D11View&>(*this), guid, pDataSize, pData); }
    /** Dispatches SetPrivateData through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateData(REFIID guid, unsigned int DataSize, const void * pData) override { return operations->SetPrivateData(static_cast<::ID3D11View&>(*this), guid, DataSize, pData); }
    /** Dispatches SetPrivateDataInterface through the selected DRI contract. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown * pData) override { return operations->SetPrivateDataInterface(static_cast<::ID3D11View&>(*this), guid, pData); }
    /** Dispatches GetResource through the selected DRI contract. */
    public:void WINAPI GetResource(ID3D11Resource ** ppResource) override { return operations->GetResource(static_cast<::ID3D11View&>(*this), ppResource); }
};

} // namespace odx::dri::d3d11::native
