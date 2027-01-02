#pragma once
// Native SDK contracts: standard D3D11 method slots, OpenDX Win32 aliases.
// Unsupported descriptor types remain opaque; this is not a PE/Wine frontend.
#include <d3dcommon.h>
#include <dxgi1_5.h>

using HMODULE = void*;
using UINT64 = std::uint64_t;
using UINT8 = std::uint8_t;
using FLOAT = float;
using D3D11_PRIMITIVE_TOPOLOGY = D3D_PRIMITIVE_TOPOLOGY;
inline constexpr auto D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST = D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST;
inline constexpr UINT D3D11_SDK_VERSION = 7;
enum D3D11_USAGE : int { D3D11_USAGE_DEFAULT, D3D11_USAGE_IMMUTABLE, D3D11_USAGE_DYNAMIC, D3D11_USAGE_STAGING };
enum D3D11_BIND_FLAG : int { D3D11_BIND_VERTEX_BUFFER=1, D3D11_BIND_INDEX_BUFFER=2, D3D11_BIND_CONSTANT_BUFFER=4, D3D11_BIND_SHADER_RESOURCE=8, D3D11_BIND_RENDER_TARGET=32, D3D11_BIND_DEPTH_STENCIL=64 };
enum D3D11_CPU_ACCESS_FLAG : int { D3D11_CPU_ACCESS_WRITE=0x10000, D3D11_CPU_ACCESS_READ=0x20000 };
enum D3D11_MAP : int { D3D11_MAP_READ=1, D3D11_MAP_WRITE, D3D11_MAP_READ_WRITE, D3D11_MAP_WRITE_DISCARD, D3D11_MAP_WRITE_NO_OVERWRITE };
enum D3D11_RESOURCE_DIMENSION : int { D3D11_RESOURCE_DIMENSION_UNKNOWN, D3D11_RESOURCE_DIMENSION_BUFFER, D3D11_RESOURCE_DIMENSION_TEXTURE1D, D3D11_RESOURCE_DIMENSION_TEXTURE2D, D3D11_RESOURCE_DIMENSION_TEXTURE3D };
enum D3D11_INPUT_CLASSIFICATION : int { D3D11_INPUT_PER_VERTEX_DATA, D3D11_INPUT_PER_INSTANCE_DATA };
enum D3D11_FILTER : int { D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT=0x14 };
enum D3D11_TEXTURE_ADDRESS_MODE : int { D3D11_TEXTURE_ADDRESS_WRAP=1, D3D11_TEXTURE_ADDRESS_CLAMP=3 };
enum D3D11_COMPARISON_FUNC : int { D3D11_COMPARISON_NEVER=1, D3D11_COMPARISON_LESS_EQUAL=4, D3D11_COMPARISON_ALWAYS=8 };
enum D3D11_DEPTH_WRITE_MASK : int { D3D11_DEPTH_WRITE_MASK_ZERO, D3D11_DEPTH_WRITE_MASK_ALL };
enum D3D11_FILL_MODE : int { D3D11_FILL_WIREFRAME=2, D3D11_FILL_SOLID=3 };
enum D3D11_CULL_MODE : int { D3D11_CULL_NONE=1, D3D11_CULL_FRONT=2, D3D11_CULL_BACK=3 };
enum D3D11_BLEND : int { D3D11_BLEND_ZERO=1, D3D11_BLEND_ONE=2 };
enum D3D11_BLEND_OP : int { D3D11_BLEND_OP_ADD=1 };
enum D3D11_STENCIL_OP : int { D3D11_STENCIL_OP_KEEP=1 };
enum D3D11_DEVICE_CONTEXT_TYPE : int { D3D11_DEVICE_CONTEXT_IMMEDIATE, D3D11_DEVICE_CONTEXT_DEFERRED };
enum D3D11_CLEAR_FLAG : int { D3D11_CLEAR_DEPTH=1, D3D11_CLEAR_STENCIL=2 };
inline constexpr UINT D3D11_COLOR_WRITE_ENABLE_ALL=15;
struct D3D11_BUFFER_DESC { UINT ByteWidth; D3D11_USAGE Usage; UINT BindFlags, CPUAccessFlags, MiscFlags, StructureByteStride; };
struct D3D11_TEXTURE2D_DESC { UINT Width, Height, MipLevels, ArraySize; DXGI_FORMAT Format; DXGI_SAMPLE_DESC SampleDesc; D3D11_USAGE Usage; UINT BindFlags, CPUAccessFlags, MiscFlags; };
struct D3D11_SUBRESOURCE_DATA { const void* pSysMem; UINT SysMemPitch, SysMemSlicePitch; };
struct D3D11_MAPPED_SUBRESOURCE { void* pData; UINT RowPitch, DepthPitch; };
struct D3D11_INPUT_ELEMENT_DESC { LPCSTR SemanticName; UINT SemanticIndex; DXGI_FORMAT Format; UINT InputSlot, AlignedByteOffset; D3D11_INPUT_CLASSIFICATION InputSlotClass; UINT InstanceDataStepRate; };
struct D3D11_VIEWPORT { FLOAT TopLeftX, TopLeftY, Width, Height, MinDepth, MaxDepth; };
using D3D11_RECT = RECT;
struct D3D11_BOX { UINT left, top, front, right, bottom, back; };
struct D3D11_SAMPLER_DESC { D3D11_FILTER Filter; D3D11_TEXTURE_ADDRESS_MODE AddressU, AddressV, AddressW; FLOAT MipLODBias; UINT MaxAnisotropy; D3D11_COMPARISON_FUNC ComparisonFunc; FLOAT BorderColor[4], MinLOD, MaxLOD; };
struct D3D11_RENDER_TARGET_BLEND_DESC { BOOL BlendEnable; D3D11_BLEND SrcBlend, DestBlend; D3D11_BLEND_OP BlendOp; D3D11_BLEND SrcBlendAlpha, DestBlendAlpha; D3D11_BLEND_OP BlendOpAlpha; UINT8 RenderTargetWriteMask; };
struct D3D11_BLEND_DESC { BOOL AlphaToCoverageEnable, IndependentBlendEnable; D3D11_RENDER_TARGET_BLEND_DESC RenderTarget[8]; };
struct D3D11_DEPTH_STENCILOP_DESC { D3D11_STENCIL_OP StencilFailOp, StencilDepthFailOp, StencilPassOp; D3D11_COMPARISON_FUNC StencilFunc; };
struct D3D11_DEPTH_STENCIL_DESC { BOOL DepthEnable; D3D11_DEPTH_WRITE_MASK DepthWriteMask; D3D11_COMPARISON_FUNC DepthFunc; BOOL StencilEnable; UINT8 StencilReadMask, StencilWriteMask; D3D11_DEPTH_STENCILOP_DESC FrontFace, BackFace; };
struct D3D11_RASTERIZER_DESC { D3D11_FILL_MODE FillMode; D3D11_CULL_MODE CullMode; BOOL FrontCounterClockwise; INT DepthBias; FLOAT DepthBiasClamp, SlopeScaledDepthBias; BOOL DepthClipEnable, ScissorEnable, MultisampleEnable, AntialiasedLineEnable; };
struct D3D11_TEX2D_RTV {UINT MipSlice;};
struct D3D11_TEX2D_DSV {UINT MipSlice;};
struct D3D11_TEX2D_SRV {UINT MostDetailedMip; UINT MipLevels;};
enum D3D11_RTV_DIMENSION : int { D3D11_RTV_DIMENSION_TEXTURE2D=4 };
enum D3D11_DSV_DIMENSION : int { D3D11_DSV_DIMENSION_TEXTURE2D=3 };
enum D3D_SRV_DIMENSION : int { D3D_SRV_DIMENSION_TEXTURE2D=4 };
using D3D11_SRV_DIMENSION = D3D_SRV_DIMENSION;
inline constexpr auto D3D11_SRV_DIMENSION_TEXTURE2D = D3D_SRV_DIMENSION_TEXTURE2D;
struct D3D11_RENDER_TARGET_VIEW_DESC { DXGI_FORMAT Format; D3D11_RTV_DIMENSION ViewDimension; union { D3D11_TEX2D_RTV Texture2D; UINT reserved[3]; }; };
struct D3D11_DEPTH_STENCIL_VIEW_DESC { DXGI_FORMAT Format; D3D11_DSV_DIMENSION ViewDimension; UINT Flags; union { D3D11_TEX2D_DSV Texture2D; UINT reserved[3]; }; };
struct D3D11_SHADER_RESOURCE_VIEW_DESC { DXGI_FORMAT Format; D3D11_SRV_DIMENSION ViewDimension; union { D3D11_TEX2D_SRV Texture2D; UINT reserved[4]; }; };
struct D3D11_COUNTER_DESC;
struct D3D11_COUNTER_INFO;
enum D3D11_COUNTER_TYPE : int;
enum D3D11_FEATURE : int;
struct D3D11_QUERY_DESC;
struct D3D11_SO_DECLARATION_ENTRY;
struct D3D11_TEXTURE1D_DESC;
struct D3D11_TEXTURE3D_DESC;
struct D3D11_UNORDERED_ACCESS_VIEW_DESC;
class ID3D11Asynchronous;
class ID3D11BlendState;
class ID3D11Buffer;
class ID3D11ClassInstance;
class ID3D11ClassLinkage;
class ID3D11CommandList;
class ID3D11ComputeShader;
class ID3D11Counter;
class ID3D11DepthStencilState;
class ID3D11DepthStencilView;
class ID3D11Device;
class ID3D11DeviceContext;
class ID3D11DomainShader;
class ID3D11GeometryShader;
class ID3D11HullShader;
class ID3D11InputLayout;
class ID3D11PixelShader;
class ID3D11Predicate;
class ID3D11Query;
class ID3D11RasterizerState;
class ID3D11RenderTargetView;
class ID3D11Resource;
class ID3D11SamplerState;
class ID3D11ShaderResourceView;
class ID3D11Texture1D;
class ID3D11Texture2D;
class ID3D11Texture3D;
class ID3D11UnorderedAccessView;
class ID3D11VertexShader;

class ID3D11DeviceChild : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x1841e5c8, 0x16b0, 0x489b, {0xbc, 0xc8, 0x44, 0xcf, 0xb0, 0xd5, 0xde, 0xae}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDevice(ID3D11Device **ppDevice) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI GetPrivateData(REFIID guid, UINT *pDataSize, void *pData) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI SetPrivateData(REFIID guid, UINT DataSize, const void *pData) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown *pData) = 0;
};
inline constexpr IID IID_ID3D11DeviceChild = ID3D11DeviceChild::interfaceId;

class ID3D11Resource : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0xdc8e63f3, 0xd12b, 0x4952, {0xb4, 0x7b, 0x5e, 0x45, 0x2, 0x6a, 0x86, 0x2d}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetType(D3D11_RESOURCE_DIMENSION *pResourceDimension) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI SetEvictionPriority(UINT EvictionPriority) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual UINT WINAPI GetEvictionPriority() = 0;
};
inline constexpr IID IID_ID3D11Resource = ID3D11Resource::interfaceId;

class ID3D11Buffer : public ID3D11Resource {
    public:static constexpr IID interfaceId{0x48570b85, 0xd1ee, 0x4fcd, {0xa2, 0x50, 0xeb, 0x35, 0x7, 0x22, 0xb0, 0x37}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_BUFFER_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11Buffer = ID3D11Buffer::interfaceId;

class ID3D11Texture2D : public ID3D11Resource {
    public:static constexpr IID interfaceId{0x6f15aaf2, 0xd208, 0x4e89, {0x9a, 0xb4, 0x48, 0x95, 0x35, 0xd3, 0x4f, 0x9c}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_TEXTURE2D_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11Texture2D = ID3D11Texture2D::interfaceId;

class ID3D11View : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0x839d1216, 0xbb2e, 0x412b, {0xb7, 0xf4, 0xa9, 0xdb, 0xeb, 0xe0, 0x8e, 0xd1}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetResource(ID3D11Resource **ppResource) = 0;
};
inline constexpr IID IID_ID3D11View = ID3D11View::interfaceId;

class ID3D11RenderTargetView : public ID3D11View {
    public:static constexpr IID interfaceId{0xdfdba067, 0x0b8d, 0x4865, {0x87, 0x5b, 0xd7, 0xb4, 0x51, 0x6c, 0xc1, 0x64}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_RENDER_TARGET_VIEW_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11RenderTargetView = ID3D11RenderTargetView::interfaceId;

class ID3D11DepthStencilView : public ID3D11View {
    public:static constexpr IID interfaceId{0x9fdac92a, 0x1876, 0x48c3, {0xaf, 0xad, 0x25, 0xb9, 0x4f, 0x84, 0xa9, 0xb6}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_DEPTH_STENCIL_VIEW_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11DepthStencilView = ID3D11DepthStencilView::interfaceId;

class ID3D11ShaderResourceView : public ID3D11View {
    public:static constexpr IID interfaceId{0xb0e06fe0, 0x8192, 0x4e1a, {0xb1, 0xca, 0x36, 0xd7, 0x41, 0x47, 0x10, 0xb2}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_SHADER_RESOURCE_VIEW_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11ShaderResourceView = ID3D11ShaderResourceView::interfaceId;

class ID3D11VertexShader : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0x3b301d64, 0xd678, 0x4289, {0x88, 0x97, 0x22, 0xf8, 0x92, 0x8b, 0x72, 0xf3}};
};
inline constexpr IID IID_ID3D11VertexShader = ID3D11VertexShader::interfaceId;

class ID3D11PixelShader : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0xea82e40d, 0x51dc, 0x4f33, {0x93, 0xd4, 0xdb, 0x7c, 0x91, 0x25, 0xae, 0x8c}};
};
inline constexpr IID IID_ID3D11PixelShader = ID3D11PixelShader::interfaceId;

class ID3D11InputLayout : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0xe4819ddc, 0x4cf0, 0x4025, {0xbd, 0x26, 0x5d, 0xe8, 0x2a, 0x3e, 0x7, 0xb7}};
};
inline constexpr IID IID_ID3D11InputLayout = ID3D11InputLayout::interfaceId;

class ID3D11SamplerState : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0xda6fea51, 0x564c, 0x4487, {0x98, 0x10, 0xf0, 0xd0, 0xf9, 0xb4, 0xe3, 0xa5}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_SAMPLER_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11SamplerState = ID3D11SamplerState::interfaceId;

class ID3D11BlendState : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0x75b68faa, 0x347d, 0x4159, {0x8f, 0x45, 0xa0, 0x64, 0xf, 0x1, 0xcd, 0x9a}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_BLEND_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11BlendState = ID3D11BlendState::interfaceId;

class ID3D11DepthStencilState : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0x03823efb, 0x8d8f, 0x4e1c, {0x9a, 0xa2, 0xf6, 0x4b, 0xb2, 0xcb, 0xfd, 0xf1}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_DEPTH_STENCIL_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11DepthStencilState = ID3D11DepthStencilState::interfaceId;

class ID3D11RasterizerState : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0x9bb4ab81, 0xab1a, 0x4d8f, {0xb5, 0x6, 0xfc, 0x4, 0x20, 0xb, 0x6e, 0xe7}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetDesc(D3D11_RASTERIZER_DESC *pDesc) = 0;
};
inline constexpr IID IID_ID3D11RasterizerState = ID3D11RasterizerState::interfaceId;

class ID3D11DeviceContext : public ID3D11DeviceChild {
    public:static constexpr IID interfaceId{0xc0bfa96c, 0xe089, 0x44fb, {0x8e, 0xaf, 0x26, 0xf8, 0x79, 0x61, 0x90, 0xda}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSSetShader(ID3D11PixelShader *pPixelShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSSetShader(ID3D11VertexShader *pVertexShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawIndexed(UINT IndexCount, UINT StartIndexLocation, INT BaseVertexLocation) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI Draw(UINT VertexCount, UINT StartVertexLocation) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI Map(ID3D11Resource *pResource, UINT Subresource, D3D11_MAP MapType, UINT MapFlags, D3D11_MAPPED_SUBRESOURCE *pMappedResource) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI Unmap(ID3D11Resource *pResource, UINT Subresource) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IASetInputLayout(ID3D11InputLayout *pInputLayout) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IASetVertexBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppVertexBuffers, const UINT *pStrides, const UINT *pOffsets) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IASetIndexBuffer(ID3D11Buffer *pIndexBuffer, DXGI_FORMAT Format, UINT Offset) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawIndexedInstanced(UINT IndexCountPerInstance, UINT InstanceCount, UINT StartIndexLocation, INT BaseVertexLocation, UINT StartInstanceLocation) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawInstanced(UINT VertexCountPerInstance, UINT InstanceCount, UINT StartVertexLocation, UINT StartInstanceLocation) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSSetShader(ID3D11GeometryShader *pShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY Topology) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI Begin(ID3D11Asynchronous *pAsync) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI End(ID3D11Asynchronous *pAsync) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI GetData(ID3D11Asynchronous *pAsync, void *pData, UINT DataSize, UINT GetDataFlags) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI SetPredication(ID3D11Predicate *pPredicate, BOOL PredicateValue) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMSetRenderTargets(UINT NumViews, ID3D11RenderTargetView *const *ppRenderTargetViews, ID3D11DepthStencilView *pDepthStencilView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMSetRenderTargetsAndUnorderedAccessViews(UINT NumRTVs, ID3D11RenderTargetView *const *ppRenderTargetViews, ID3D11DepthStencilView *pDepthStencilView, UINT UAVStartSlot, UINT NumUAVs, ID3D11UnorderedAccessView *const *ppUnorderedAccessViews, const UINT *pUAVInitialCounts) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMSetBlendState(ID3D11BlendState *pBlendState, const FLOAT BlendFactor[4], UINT SampleMask) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMSetDepthStencilState(ID3D11DepthStencilState *pDepthStencilState, UINT StencilRef) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI SOSetTargets(UINT NumBuffers, ID3D11Buffer *const *ppSOTargets, const UINT *pOffsets) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawAuto() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawIndexedInstancedIndirect(ID3D11Buffer *pBufferForArgs, UINT AlignedByteOffsetForArgs) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DrawInstancedIndirect(ID3D11Buffer *pBufferForArgs, UINT AlignedByteOffsetForArgs) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI Dispatch(UINT ThreadGroupCountX, UINT ThreadGroupCountY, UINT ThreadGroupCountZ) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DispatchIndirect(ID3D11Buffer *pBufferForArgs, UINT AlignedByteOffsetForArgs) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSSetState(ID3D11RasterizerState *pRasterizerState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSSetViewports(UINT NumViewports, const D3D11_VIEWPORT *pViewports) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSSetScissorRects(UINT NumRects, const D3D11_RECT *pRects) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CopySubresourceRegion(ID3D11Resource *pDstResource, UINT DstSubresource, UINT DstX, UINT DstY, UINT DstZ, ID3D11Resource *pSrcResource, UINT SrcSubresource, const D3D11_BOX *pSrcBox) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CopyResource(ID3D11Resource *pDstResource, ID3D11Resource *pSrcResource) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI UpdateSubresource(ID3D11Resource *pDstResource, UINT DstSubresource, const D3D11_BOX *pDstBox, const void *pSrcData, UINT SrcRowPitch, UINT SrcDepthPitch) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CopyStructureCount(ID3D11Buffer *pDstBuffer, UINT DstAlignedByteOffset, ID3D11UnorderedAccessView *pSrcView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ClearRenderTargetView(ID3D11RenderTargetView *pRenderTargetView, const FLOAT ColorRGBA[4]) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ClearUnorderedAccessViewUint(ID3D11UnorderedAccessView *pUnorderedAccessView, const UINT Values[4]) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ClearUnorderedAccessViewFloat(ID3D11UnorderedAccessView *pUnorderedAccessView, const FLOAT Values[4]) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ClearDepthStencilView(ID3D11DepthStencilView *pDepthStencilView, UINT ClearFlags, FLOAT Depth, UINT8 Stencil) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GenerateMips(ID3D11ShaderResourceView *pShaderResourceView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI SetResourceMinLOD(ID3D11Resource *pResource, FLOAT MinLOD) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual FLOAT WINAPI GetResourceMinLOD(ID3D11Resource *pResource) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ResolveSubresource(ID3D11Resource *pDstResource, UINT DstSubresource, ID3D11Resource *pSrcResource, UINT SrcSubresource, DXGI_FORMAT Format) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ExecuteCommandList(ID3D11CommandList *pCommandList, BOOL RestoreContextState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSSetShader(ID3D11HullShader *pHullShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSSetShader(ID3D11DomainShader *pDomainShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSSetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView *const *ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSSetUnorderedAccessViews(UINT StartSlot, UINT NumUAVs, ID3D11UnorderedAccessView *const *ppUnorderedAccessViews, const UINT *pUAVInitialCounts) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSSetShader(ID3D11ComputeShader *pComputeShader, ID3D11ClassInstance *const *ppClassInstances, UINT NumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSSetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState *const *ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSSetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSGetShader(ID3D11PixelShader **ppPixelShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSGetShader(ID3D11VertexShader **ppVertexShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI PSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IAGetInputLayout(ID3D11InputLayout **ppInputLayout) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IAGetVertexBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppVertexBuffers, UINT *pStrides, UINT *pOffsets) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IAGetIndexBuffer(ID3D11Buffer **pIndexBuffer, DXGI_FORMAT *Format, UINT *Offset) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSGetShader(ID3D11GeometryShader **ppGeometryShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI IAGetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY *pTopology) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI VSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetPredication(ID3D11Predicate **ppPredicate, BOOL *pPredicateValue) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMGetRenderTargets(UINT NumViews, ID3D11RenderTargetView **ppRenderTargetViews, ID3D11DepthStencilView **ppDepthStencilView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMGetRenderTargetsAndUnorderedAccessViews(UINT NumRTVs, ID3D11RenderTargetView **ppRenderTargetViews, ID3D11DepthStencilView **ppDepthStencilView, UINT UAVStartSlot, UINT NumUAVs, ID3D11UnorderedAccessView **ppUnorderedAccessViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMGetBlendState(ID3D11BlendState **ppBlendState, FLOAT BlendFactor[4], UINT *pSampleMask) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI OMGetDepthStencilState(ID3D11DepthStencilState **ppDepthStencilState, UINT *pStencilRef) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI SOGetTargets(UINT NumBuffers, ID3D11Buffer **ppSOTargets) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSGetState(ID3D11RasterizerState **ppRasterizerState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSGetViewports(UINT *pNumViewports, D3D11_VIEWPORT *pViewports) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI RSGetScissorRects(UINT *pNumRects, D3D11_RECT *pRects) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSGetShader(ID3D11HullShader **ppHullShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI HSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSGetShader(ID3D11DomainShader **ppDomainShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI DSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSGetShaderResources(UINT StartSlot, UINT NumViews, ID3D11ShaderResourceView **ppShaderResourceViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSGetUnorderedAccessViews(UINT StartSlot, UINT NumUAVs, ID3D11UnorderedAccessView **ppUnorderedAccessViews) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSGetShader(ID3D11ComputeShader **ppComputeShader, ID3D11ClassInstance **ppClassInstances, UINT *pNumClassInstances) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSGetSamplers(UINT StartSlot, UINT NumSamplers, ID3D11SamplerState **ppSamplers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CSGetConstantBuffers(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI ClearState() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI Flush() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual D3D11_DEVICE_CONTEXT_TYPE WINAPI GetType() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual UINT WINAPI GetContextFlags() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI FinishCommandList(BOOL RestoreDeferredContextState, ID3D11CommandList **ppCommandList) = 0;
};
inline constexpr IID IID_ID3D11DeviceContext = ID3D11DeviceContext::interfaceId;

class ID3D11Device : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0xdb6f6ddb, 0xac77, 0x4e88, {0x82, 0x53, 0x81, 0x9d, 0xf9, 0xbb, 0xf1, 0x40}};
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateBuffer(const D3D11_BUFFER_DESC *pDesc, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Buffer **ppBuffer) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateTexture1D(const D3D11_TEXTURE1D_DESC *pDesc, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture1D **ppTexture1D) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateTexture2D(const D3D11_TEXTURE2D_DESC *pDesc, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture2D **ppTexture2D) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateTexture3D(const D3D11_TEXTURE3D_DESC *pDesc, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture3D **ppTexture3D) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateShaderResourceView(ID3D11Resource *pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC *pDesc, ID3D11ShaderResourceView **ppSRView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateUnorderedAccessView(ID3D11Resource *pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC *pDesc, ID3D11UnorderedAccessView **ppUAView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateRenderTargetView(ID3D11Resource *pResource, const D3D11_RENDER_TARGET_VIEW_DESC *pDesc, ID3D11RenderTargetView **ppRTView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateDepthStencilView(ID3D11Resource *pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC *pDesc, ID3D11DepthStencilView **ppDepthStencilView) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC *pInputElementDescs, UINT NumElements, const void *pShaderBytecodeWithInputSignature, SIZE_T BytecodeLength, ID3D11InputLayout **ppInputLayout) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateVertexShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11VertexShader **ppVertexShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateGeometryShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11GeometryShader **ppGeometryShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateGeometryShaderWithStreamOutput(const void *pShaderBytecode, SIZE_T BytecodeLength, const D3D11_SO_DECLARATION_ENTRY *pSODeclaration, UINT NumEntries, const UINT *pBufferStrides, UINT NumStrides, UINT RasterizedStream, ID3D11ClassLinkage *pClassLinkage, ID3D11GeometryShader **ppGeometryShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreatePixelShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11PixelShader **ppPixelShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateHullShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11HullShader **ppHullShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateDomainShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11DomainShader **ppDomainShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateComputeShader(const void *pShaderBytecode, SIZE_T BytecodeLength, ID3D11ClassLinkage *pClassLinkage, ID3D11ComputeShader **ppComputeShader) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateClassLinkage(ID3D11ClassLinkage **ppLinkage) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateBlendState(const D3D11_BLEND_DESC *pBlendStateDesc, ID3D11BlendState **ppBlendState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC *pDepthStencilDesc, ID3D11DepthStencilState **ppDepthStencilState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateRasterizerState(const D3D11_RASTERIZER_DESC *pRasterizerDesc, ID3D11RasterizerState **ppRasterizerState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateSamplerState(const D3D11_SAMPLER_DESC *pSamplerDesc, ID3D11SamplerState **ppSamplerState) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateQuery(const D3D11_QUERY_DESC *pQueryDesc, ID3D11Query **ppQuery) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreatePredicate(const D3D11_QUERY_DESC *pPredicateDesc, ID3D11Predicate **ppPredicate) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateCounter(const D3D11_COUNTER_DESC *pCounterDesc, ID3D11Counter **ppCounter) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CreateDeferredContext(UINT ContextFlags, ID3D11DeviceContext **ppDeferredContext) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI OpenSharedResource(HANDLE hResource, REFIID ReturnedInterface, void **ppResource) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CheckFormatSupport(DXGI_FORMAT Format, UINT *pFormatSupport) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CheckMultisampleQualityLevels(DXGI_FORMAT Format, UINT SampleCount, UINT *pNumQualityLevels) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI CheckCounterInfo(D3D11_COUNTER_INFO *pCounterInfo) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CheckCounter(const D3D11_COUNTER_DESC *pDesc, D3D11_COUNTER_TYPE *pType, UINT *pActiveCounters, LPSTR szName, UINT *pNameLength, LPSTR szUnits, UINT *pUnitsLength, LPSTR szDescription, UINT *pDescriptionLength) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI CheckFeatureSupport(D3D11_FEATURE Feature, void *pFeatureSupportData, UINT FeatureSupportDataSize) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI GetPrivateData(REFIID guid, UINT *pDataSize, void *pData) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI SetPrivateData(REFIID guid, UINT DataSize, const void *pData) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(REFIID guid, const OpenDXUnknown *pData) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual D3D_FEATURE_LEVEL WINAPI GetFeatureLevel() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual UINT WINAPI GetCreationFlags() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI GetDeviceRemovedReason() = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual void WINAPI GetImmediateContext(ID3D11DeviceContext **ppImmediateContext) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual HRESULT WINAPI SetExceptionMode(UINT RaiseFlags) = 0;
    /** Native SDK contract; returned interfaces transfer one reference. */
    public:virtual UINT WINAPI GetExceptionMode() = 0;
};
inline constexpr IID IID_ID3D11Device = ID3D11Device::interfaceId;

extern "C" HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter*, D3D_DRIVER_TYPE, HMODULE, UINT, const D3D_FEATURE_LEVEL*, UINT, UINT, ID3D11Device**, D3D_FEATURE_LEVEL*, ID3D11DeviceContext**);
