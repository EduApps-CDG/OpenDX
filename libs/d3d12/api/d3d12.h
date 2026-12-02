#pragma once

#include <d3dcommon.h>

enum D3D_ROOT_SIGNATURE_VERSION {
    D3D_ROOT_SIGNATURE_VERSION_1 = 1,
    D3D_ROOT_SIGNATURE_VERSION_1_0 = 1,
    D3D_ROOT_SIGNATURE_VERSION_1_1 = 2,
};

enum D3D12_DESCRIPTOR_RANGE_TYPE {
    D3D12_DESCRIPTOR_RANGE_TYPE_SRV = 0,
    D3D12_DESCRIPTOR_RANGE_TYPE_UAV = 1,
    D3D12_DESCRIPTOR_RANGE_TYPE_CBV = 2,
    D3D12_DESCRIPTOR_RANGE_TYPE_SAMPLER = 3,
};

inline constexpr UINT D3D12_DESCRIPTOR_RANGE_OFFSET_APPEND = ~0u;

struct D3D12_DESCRIPTOR_RANGE {
    D3D12_DESCRIPTOR_RANGE_TYPE RangeType;
    UINT NumDescriptors, BaseShaderRegister, RegisterSpace, OffsetInDescriptorsFromTableStart;
};

struct D3D12_ROOT_DESCRIPTOR_TABLE {
    UINT NumDescriptorRanges;
    const D3D12_DESCRIPTOR_RANGE* pDescriptorRanges;
};

struct D3D12_ROOT_CONSTANTS {
    UINT ShaderRegister, RegisterSpace, Num32BitValues;
};

struct D3D12_ROOT_DESCRIPTOR {
    UINT ShaderRegister, RegisterSpace;
};

enum D3D12_ROOT_PARAMETER_TYPE {
    D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE = 0,
    D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS = 1,
    D3D12_ROOT_PARAMETER_TYPE_CBV = 2,
    D3D12_ROOT_PARAMETER_TYPE_SRV = 3,
    D3D12_ROOT_PARAMETER_TYPE_UAV = 4,
};

enum D3D12_SHADER_VISIBILITY {
    D3D12_SHADER_VISIBILITY_ALL = 0,
    D3D12_SHADER_VISIBILITY_VERTEX = 1,
    D3D12_SHADER_VISIBILITY_HULL = 2,
    D3D12_SHADER_VISIBILITY_DOMAIN = 3,
    D3D12_SHADER_VISIBILITY_GEOMETRY = 4,
    D3D12_SHADER_VISIBILITY_PIXEL = 5,
};

struct D3D12_ROOT_PARAMETER {
    D3D12_ROOT_PARAMETER_TYPE ParameterType;
    union {
        D3D12_ROOT_DESCRIPTOR_TABLE DescriptorTable;
        D3D12_ROOT_CONSTANTS Constants;
        D3D12_ROOT_DESCRIPTOR Descriptor;
    };
    D3D12_SHADER_VISIBILITY ShaderVisibility;
};

enum D3D12_FILTER {
    D3D12_FILTER_MIN_MAG_MIP_POINT = 0,
    D3D12_FILTER_MIN_MAG_LINEAR_MIP_POINT = 0x14,
    D3D12_FILTER_MIN_MAG_MIP_LINEAR = 0x15,
    D3D12_FILTER_ANISOTROPIC = 0x55,
};

enum D3D12_TEXTURE_ADDRESS_MODE {
    D3D12_TEXTURE_ADDRESS_MODE_WRAP = 1,
    D3D12_TEXTURE_ADDRESS_MODE_MIRROR = 2,
    D3D12_TEXTURE_ADDRESS_MODE_CLAMP = 3,
    D3D12_TEXTURE_ADDRESS_MODE_BORDER = 4,
    D3D12_TEXTURE_ADDRESS_MODE_MIRROR_ONCE = 5,
};

enum D3D12_COMPARISON_FUNC {
    D3D12_COMPARISON_FUNC_NEVER = 1,
    D3D12_COMPARISON_FUNC_LESS = 2,
    D3D12_COMPARISON_FUNC_EQUAL = 3,
    D3D12_COMPARISON_FUNC_LESS_EQUAL = 4,
    D3D12_COMPARISON_FUNC_GREATER = 5,
    D3D12_COMPARISON_FUNC_NOT_EQUAL = 6,
    D3D12_COMPARISON_FUNC_GREATER_EQUAL = 7,
    D3D12_COMPARISON_FUNC_ALWAYS = 8,
};

enum D3D12_STATIC_BORDER_COLOR {
    D3D12_STATIC_BORDER_COLOR_TRANSPARENT_BLACK = 0,
    D3D12_STATIC_BORDER_COLOR_OPAQUE_BLACK = 1,
    D3D12_STATIC_BORDER_COLOR_OPAQUE_WHITE = 2,
};

struct D3D12_STATIC_SAMPLER_DESC {
    D3D12_FILTER Filter;
    D3D12_TEXTURE_ADDRESS_MODE AddressU, AddressV, AddressW;
    float MipLODBias;
    UINT MaxAnisotropy;
    D3D12_COMPARISON_FUNC ComparisonFunc;
    D3D12_STATIC_BORDER_COLOR BorderColor;
    float MinLOD, MaxLOD;
    UINT ShaderRegister, RegisterSpace;
    D3D12_SHADER_VISIBILITY ShaderVisibility;
};

enum D3D12_ROOT_SIGNATURE_FLAGS {
    D3D12_ROOT_SIGNATURE_FLAG_NONE = 0,
    D3D12_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT = 0x1,
    D3D12_ROOT_SIGNATURE_FLAG_DENY_VERTEX_SHADER_ROOT_ACCESS = 0x2,
    D3D12_ROOT_SIGNATURE_FLAG_DENY_HULL_SHADER_ROOT_ACCESS = 0x4,
    D3D12_ROOT_SIGNATURE_FLAG_DENY_DOMAIN_SHADER_ROOT_ACCESS = 0x8,
    D3D12_ROOT_SIGNATURE_FLAG_DENY_GEOMETRY_SHADER_ROOT_ACCESS = 0x10,
    D3D12_ROOT_SIGNATURE_FLAG_DENY_PIXEL_SHADER_ROOT_ACCESS = 0x20,
    D3D12_ROOT_SIGNATURE_FLAG_ALLOW_STREAM_OUTPUT = 0x40,
};

struct D3D12_ROOT_SIGNATURE_DESC {
    UINT NumParameters;
    const D3D12_ROOT_PARAMETER* pParameters;
    UINT NumStaticSamplers;
    const D3D12_STATIC_SAMPLER_DESC* pStaticSamplers;
    D3D12_ROOT_SIGNATURE_FLAGS Flags;
};

/** Serializes a version 1.0 root signature into an owned DXBC signature blob. */
extern "C" HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC* description,
                                                      D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob** blob,
                                                      ID3DBlob** diagnostics);

#include <dxgi1_4.h>

using UINT64 = std::uint64_t;
using UINT8 = std::uint8_t;
using D3D12_GPU_VIRTUAL_ADDRESS = UINT64;
using D3D12_RECT = RECT;

enum D3D_FEATURE_LEVEL { D3D_FEATURE_LEVEL_11_0 = 0xb000 };
enum D3D12_COMMAND_LIST_TYPE { D3D12_COMMAND_LIST_TYPE_DIRECT = 0 };
enum D3D12_FENCE_FLAGS { D3D12_FENCE_FLAG_NONE = 0 };
enum D3D12_RESOURCE_DIMENSION { D3D12_RESOURCE_DIMENSION_BUFFER = 1, D3D12_RESOURCE_DIMENSION_TEXTURE2D = 3 };
enum D3D12_TEXTURE_LAYOUT { D3D12_TEXTURE_LAYOUT_UNKNOWN = 0, D3D12_TEXTURE_LAYOUT_ROW_MAJOR = 1 };
enum D3D12_RESOURCE_FLAGS { D3D12_RESOURCE_FLAG_NONE = 0, D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL = 2 };
enum D3D12_RESOURCE_STATES {
    D3D12_RESOURCE_STATE_PRESENT = 0, D3D12_RESOURCE_STATE_RENDER_TARGET = 4,
    D3D12_RESOURCE_STATE_DEPTH_WRITE = 0x10, D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE = 0x80,
    D3D12_RESOURCE_STATE_COPY_DEST = 0x400, D3D12_RESOURCE_STATE_GENERIC_READ = 0xac3
};
enum D3D12_HEAP_TYPE { D3D12_HEAP_TYPE_DEFAULT = 1, D3D12_HEAP_TYPE_UPLOAD = 2 };
enum D3D12_CPU_PAGE_PROPERTY { D3D12_CPU_PAGE_PROPERTY_UNKNOWN = 0 };
enum D3D12_MEMORY_POOL { D3D12_MEMORY_POOL_UNKNOWN = 0 };
enum D3D12_HEAP_FLAGS { D3D12_HEAP_FLAG_NONE = 0 };
enum D3D12_RESOURCE_BARRIER_TYPE { D3D12_RESOURCE_BARRIER_TYPE_TRANSITION = 0 };
enum D3D12_RESOURCE_BARRIER_FLAGS { D3D12_RESOURCE_BARRIER_FLAG_NONE = 0 };
enum D3D12_TEXTURE_COPY_TYPE { D3D12_TEXTURE_COPY_TYPE_SUBRESOURCE_INDEX, D3D12_TEXTURE_COPY_TYPE_PLACED_FOOTPRINT };
enum D3D12_DESCRIPTOR_HEAP_TYPE {
    D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV = 0, D3D12_DESCRIPTOR_HEAP_TYPE_RTV = 2, D3D12_DESCRIPTOR_HEAP_TYPE_DSV = 3
};
enum D3D12_DESCRIPTOR_HEAP_FLAGS { D3D12_DESCRIPTOR_HEAP_FLAG_NONE = 0, D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE = 1 };
enum D3D12_CLEAR_FLAGS { D3D12_CLEAR_FLAG_DEPTH = 1 };
enum D3D12_SRV_DIMENSION { D3D12_SRV_DIMENSION_TEXTURE2D = 4 };
enum D3D12_INPUT_CLASSIFICATION { D3D12_INPUT_CLASSIFICATION_PER_VERTEX_DATA = 0 };
enum D3D12_PRIMITIVE_TOPOLOGY_TYPE { D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE = 3 };
enum D3D_PRIMITIVE_TOPOLOGY { D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST = 4 };
enum D3D12_FILL_MODE { D3D12_FILL_MODE_SOLID = 3 };
enum D3D12_CULL_MODE { D3D12_CULL_MODE_NONE = 1 };
enum D3D12_BLEND { D3D12_BLEND_ZERO = 1, D3D12_BLEND_ONE = 2 };
enum D3D12_BLEND_OP { D3D12_BLEND_OP_ADD = 1 };
enum D3D12_LOGIC_OP { D3D12_LOGIC_OP_NOOP = 4 };
enum D3D12_DEPTH_WRITE_MASK { D3D12_DEPTH_WRITE_MASK_ALL = 1 };
enum D3D12_STENCIL_OP { D3D12_STENCIL_OP_KEEP = 1 };

inline constexpr UINT D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES = ~0u;
inline constexpr UINT D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING = 0x1688;
inline constexpr UINT D3D12_COLOR_WRITE_ENABLE_ALL = 15;

class ID3D12Resource;
struct D3D12_RENDER_TARGET_VIEW_DESC;
struct D3D12_DEPTH_STENCIL_VIEW_DESC;
struct D3D12_BOX;

struct D3D12_COMMAND_QUEUE_DESC { D3D12_COMMAND_LIST_TYPE Type; INT Priority; UINT Flags, NodeMask; };
struct D3D12_RESOURCE_DESC {
    D3D12_RESOURCE_DIMENSION Dimension;
    UINT64 Alignment, Width;
    UINT Height;
    std::uint16_t DepthOrArraySize, MipLevels;
    DXGI_FORMAT Format;
    DXGI_SAMPLE_DESC SampleDesc;
    D3D12_TEXTURE_LAYOUT Layout;
    D3D12_RESOURCE_FLAGS Flags;
};
struct D3D12_HEAP_PROPERTIES {
    D3D12_HEAP_TYPE Type;
    D3D12_CPU_PAGE_PROPERTY CPUPageProperty;
    D3D12_MEMORY_POOL MemoryPoolPreference;
    UINT CreationNodeMask, VisibleNodeMask;
};
struct D3D12_DEPTH_STENCIL_VALUE { float Depth; UINT8 Stencil; };
struct D3D12_CLEAR_VALUE {
    DXGI_FORMAT Format;
    union { float Color[4]; D3D12_DEPTH_STENCIL_VALUE DepthStencil; };
};
struct D3D12_RANGE { SIZE_T Begin, End; };
struct D3D12_SUBRESOURCE_FOOTPRINT { DXGI_FORMAT Format; UINT Width, Height, Depth, RowPitch; };
struct D3D12_PLACED_SUBRESOURCE_FOOTPRINT { UINT64 Offset; D3D12_SUBRESOURCE_FOOTPRINT Footprint; };
struct D3D12_TEXTURE_COPY_LOCATION {
    ID3D12Resource* pResource;
    D3D12_TEXTURE_COPY_TYPE Type;
    union { D3D12_PLACED_SUBRESOURCE_FOOTPRINT PlacedFootprint; UINT SubresourceIndex; };
};
struct D3D12_RESOURCE_TRANSITION_BARRIER {
    ID3D12Resource* pResource;
    UINT Subresource;
    D3D12_RESOURCE_STATES StateBefore, StateAfter;
};
struct D3D12_RESOURCE_BARRIER {
    D3D12_RESOURCE_BARRIER_TYPE Type;
    D3D12_RESOURCE_BARRIER_FLAGS Flags;
    D3D12_RESOURCE_TRANSITION_BARRIER Transition;
};
struct D3D12_DESCRIPTOR_HEAP_DESC {
    D3D12_DESCRIPTOR_HEAP_TYPE Type;
    UINT NumDescriptors;
    D3D12_DESCRIPTOR_HEAP_FLAGS Flags;
    UINT NodeMask;
};
struct D3D12_CPU_DESCRIPTOR_HANDLE { SIZE_T ptr; };
struct D3D12_GPU_DESCRIPTOR_HANDLE { UINT64 ptr; };
struct D3D12_TEX2D_SRV { UINT MostDetailedMip, MipLevels, PlaneSlice; float ResourceMinLODClamp; };
struct D3D12_SHADER_RESOURCE_VIEW_DESC {
    DXGI_FORMAT Format;
    D3D12_SRV_DIMENSION ViewDimension;
    UINT Shader4ComponentMapping;
    D3D12_TEX2D_SRV Texture2D;
};
struct D3D12_VIEWPORT { float TopLeftX, TopLeftY, Width, Height, MinDepth, MaxDepth; };
struct D3D12_VERTEX_BUFFER_VIEW { D3D12_GPU_VIRTUAL_ADDRESS BufferLocation; UINT SizeInBytes, StrideInBytes; };
struct D3D12_INPUT_ELEMENT_DESC {
    LPCSTR SemanticName;
    UINT SemanticIndex;
    DXGI_FORMAT Format;
    UINT InputSlot, AlignedByteOffset;
    D3D12_INPUT_CLASSIFICATION InputSlotClass;
    UINT InstanceDataStepRate;
};
struct D3D12_INPUT_LAYOUT_DESC { const D3D12_INPUT_ELEMENT_DESC* pInputElementDescs; UINT NumElements; };
struct D3D12_SHADER_BYTECODE { const void* pShaderBytecode; SIZE_T BytecodeLength; };
struct D3D12_RASTERIZER_DESC {
    D3D12_FILL_MODE FillMode;
    D3D12_CULL_MODE CullMode;
    BOOL FrontCounterClockwise;
    INT DepthBias;
    float DepthBiasClamp, SlopeScaledDepthBias;
    BOOL DepthClipEnable, MultisampleEnable, AntialiasedLineEnable;
    UINT ForcedSampleCount, ConservativeRaster;
};
struct D3D12_RENDER_TARGET_BLEND_DESC {
    BOOL BlendEnable, LogicOpEnable;
    D3D12_BLEND SrcBlend, DestBlend;
    D3D12_BLEND_OP BlendOp;
    D3D12_BLEND SrcBlendAlpha, DestBlendAlpha;
    D3D12_BLEND_OP BlendOpAlpha;
    D3D12_LOGIC_OP LogicOp;
    UINT8 RenderTargetWriteMask;
};
struct D3D12_BLEND_DESC { BOOL AlphaToCoverageEnable, IndependentBlendEnable; D3D12_RENDER_TARGET_BLEND_DESC RenderTarget[8]; };
struct D3D12_DEPTH_STENCILOP_DESC {
    D3D12_STENCIL_OP StencilFailOp, StencilDepthFailOp, StencilPassOp;
    D3D12_COMPARISON_FUNC StencilFunc;
};
struct D3D12_DEPTH_STENCIL_DESC {
    BOOL DepthEnable;
    D3D12_DEPTH_WRITE_MASK DepthWriteMask;
    D3D12_COMPARISON_FUNC DepthFunc;
    BOOL StencilEnable;
    UINT8 StencilReadMask, StencilWriteMask;
    D3D12_DEPTH_STENCILOP_DESC FrontFace, BackFace;
};
class ID3D12RootSignature : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0xc54a6b66, 0x72df, 0x4ee8,
        {0x8b, 0xe5,  0xa9, 0x46, 0xa1, 0x42, 0x92, 0x14}};
};

class ID3D12PipelineState : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x765a30f3, 0xf624, 0x4c6f,
        {0xa8, 0x28,  0xac, 0xe9, 0x48, 0x62, 0x24, 0x45}};
};

class ID3D12CommandAllocator : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x6102dee4, 0xaf59, 0x4b09,
        {0xb9, 0x99,  0xb4, 0x4d, 0x73, 0xf0, 0x9b, 0x24}};
    /** Resets the allocator after its previous list has completed. */
    public:virtual HRESULT Reset() = 0;
};

class ID3D12Resource : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x696442be, 0xa72e, 0x4059,
        {0xbc, 0x79,  0x5b, 0x5c, 0x98, 0x04, 0x0f, 0xad}};
    /** Maps CPU-visible upload memory. */
    public:virtual HRESULT Map(UINT, const D3D12_RANGE*, void**) = 0;
    /** Releases a previous CPU mapping. */
    public:virtual void Unmap(UINT, const D3D12_RANGE*) = 0;
    /** Returns the native SDK address token for a buffer. */
    public:virtual D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress() = 0;
};

class ID3D12Fence : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x0a753dcf, 0xc4d8, 0x4b91,
        {0xad, 0xf6,  0xbe, 0x5a, 0x60, 0xd9, 0x5a, 0x76}};
    /** Returns the last value reached by execution. */
    public:virtual UINT64 GetCompletedValue() = 0;
    /** Waits synchronously when the event argument is null. */
    public:virtual HRESULT SetEventOnCompletion(UINT64, void*) = 0;
};

class ID3D12DescriptorHeap : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x8efb471d, 0x616c, 0x4f49,
        {0x90, 0xf7,  0x12, 0x7b, 0xb7, 0x63, 0xfa, 0x51}};
    /** Returns the first CPU-readable descriptor. */
    public:virtual D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart() = 0;
    /** Returns the first shader-visible descriptor. */
    public:virtual D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart() = 0;
};

class ID3D12CommandList : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x7116d91c, 0xe7e4, 0x47ce,
        {0xb8, 0xc6,  0xec, 0x81, 0x68, 0xf4, 0x37, 0xe5}};
};

class ID3D12GraphicsCommandList : public ID3D12CommandList {
    public:static constexpr IID interfaceId{0x5b160d0f, 0xac1b, 0x4185,
        {0x8b, 0xa8,  0xb3, 0xae, 0x42, 0xa5, 0xa4, 0x55}};
    /** Finishes recording and validates the list. */
    public:virtual HRESULT Close() = 0;
    /** Starts recording against the supplied allocator and pipeline. */
    public:virtual HRESULT Reset(ID3D12CommandAllocator*, ID3D12PipelineState*) = 0;
    /** Records whole-resource state transitions. */
    public:virtual void ResourceBarrier(UINT, const D3D12_RESOURCE_BARRIER*) = 0;
    /** Records an upload to a texture. */
    public:virtual void CopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION*, UINT, UINT, UINT, const D3D12_TEXTURE_COPY_LOCATION*, const D3D12_BOX*) = 0;
    /** Binds the color and depth views. */
    public:virtual void OMSetRenderTargets(UINT, const D3D12_CPU_DESCRIPTOR_HANDLE*, BOOL, const D3D12_CPU_DESCRIPTOR_HANDLE*) = 0;
    /** Records an attachment clear. */
    public:virtual void ClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE, const float[4], UINT, const D3D12_RECT*) = 0;
    /** Records a depth clear. */
    public:virtual void ClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE, D3D12_CLEAR_FLAGS, float, UINT8, UINT, const D3D12_RECT*) = 0;
    /** Sets the raster viewport. */
    public:virtual void RSSetViewports(UINT, const D3D12_VIEWPORT*) = 0;
    /** Sets the raster scissor. */
    public:virtual void RSSetScissorRects(UINT, const D3D12_RECT*) = 0;
    /** Binds the shader-visible descriptor heaps. */
    public:virtual void SetDescriptorHeaps(UINT, ID3D12DescriptorHeap* const*) = 0;
    /** Binds the descriptor and constant layout. */
    public:virtual void SetGraphicsRootSignature(ID3D12RootSignature*) = 0;
    /** Copies root constants into the recorded state. */
    public:virtual void SetGraphicsRoot32BitConstants(UINT, UINT, const void*, UINT) = 0;
    /** Binds a shader-visible descriptor table. */
    public:virtual void SetGraphicsRootDescriptorTable(UINT, D3D12_GPU_DESCRIPTOR_HANDLE) = 0;
    /** Selects the primitive topology. */
    public:virtual void IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY) = 0;
    /** Binds vertex-buffer views. */
    public:virtual void IASetVertexBuffers(UINT, UINT, const D3D12_VERTEX_BUFFER_VIEW*) = 0;
    /** Records a non-indexed draw. */
    public:virtual void DrawInstanced(UINT, UINT, UINT, UINT) = 0;
};

class ID3D12CommandQueue : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x0ec870a6, 0x5d7e, 0x4c22,
        {0x8c, 0xfc,  0x5b, 0xaa, 0xe0, 0x76, 0x16, 0xed}};
    /** Submits closed command lists in order. */
    public:virtual void ExecuteCommandLists(UINT, ID3D12CommandList* const*) = 0;
    /** Attaches a fence value to the latest queue submission. */
    public:virtual HRESULT Signal(ID3D12Fence*, UINT64) = 0;
};

struct D3D12_GRAPHICS_PIPELINE_STATE_DESC {
    ID3D12RootSignature* pRootSignature;
    D3D12_SHADER_BYTECODE VS, PS;
    D3D12_BLEND_DESC BlendState;
    UINT SampleMask;
    D3D12_RASTERIZER_DESC RasterizerState;
    D3D12_DEPTH_STENCIL_DESC DepthStencilState;
    D3D12_INPUT_LAYOUT_DESC InputLayout;
    D3D12_PRIMITIVE_TOPOLOGY_TYPE PrimitiveTopologyType;
    UINT NumRenderTargets;
    DXGI_FORMAT RTVFormats[8], DSVFormat;
    DXGI_SAMPLE_DESC SampleDesc;
};

class ID3D12Device : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x189819f1, 0x1db6, 0x4b57,
        {0xbe, 0x54,  0x18, 0x21, 0x33, 0x9b, 0x85, 0xf7}};
    /** Creates the direct command queue. */
    public:virtual HRESULT CreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC*, REFIID, void**) = 0;
    /** Allocates a fence with the given initial value. */
    public:virtual HRESULT CreateFence(UINT64, D3D12_FENCE_FLAGS, REFIID, void**) = 0;
    /** Allocates command-list recording storage. */
    public:virtual HRESULT CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE, REFIID, void**) = 0;
    /** Creates an open graphics command list. */
    public:virtual HRESULT CreateCommandList(UINT, D3D12_COMMAND_LIST_TYPE, ID3D12CommandAllocator*, ID3D12PipelineState*, REFIID, void**) = 0;
    /** Allocates a descriptor heap. */
    public:virtual HRESULT CreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC*, REFIID, void**) = 0;
    /** Returns the descriptor handle increment. */
    public:virtual UINT GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE) = 0;
    /** Creates a root signature from DXBC data. */
    public:virtual HRESULT CreateRootSignature(UINT, const void*, SIZE_T, REFIID, void**) = 0;
    /** Creates a graphics pipeline from compiled shaders. */
    public:virtual HRESULT CreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC*, REFIID, void**) = 0;
    /** Allocates a committed upload, texture or depth resource. */
    public:virtual HRESULT CreateCommittedResource(const D3D12_HEAP_PROPERTIES*, D3D12_HEAP_FLAGS, const D3D12_RESOURCE_DESC*, D3D12_RESOURCE_STATES, const D3D12_CLEAR_VALUE*, REFIID, void**) = 0;
    /** Calculates the padded upload footprint. */
    public:virtual void GetCopyableFootprints(const D3D12_RESOURCE_DESC*, UINT, UINT, UINT64, D3D12_PLACED_SUBRESOURCE_FOOTPRINT*, UINT*, UINT64*, UINT64*) = 0;
    /** Writes the default render target descriptor. */
    public:virtual void CreateRenderTargetView(ID3D12Resource*, const D3D12_RENDER_TARGET_VIEW_DESC*, D3D12_CPU_DESCRIPTOR_HANDLE) = 0;
    /** Writes the default depth descriptor. */
    public:virtual void CreateDepthStencilView(ID3D12Resource*, const D3D12_DEPTH_STENCIL_VIEW_DESC*, D3D12_CPU_DESCRIPTOR_HANDLE) = 0;
    /** Writes the requested shader resource descriptor. */
    public:virtual void CreateShaderResourceView(ID3D12Resource*, const D3D12_SHADER_RESOURCE_VIEW_DESC*, D3D12_CPU_DESCRIPTOR_HANDLE) = 0;
    /** Reports any queue failure that removed this device. */
    public:virtual HRESULT GetDeviceRemovedReason() = 0;
};

/** Creates the native Direct3D 12 device on the requested DXGI adapter. */
extern "C" HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output);
