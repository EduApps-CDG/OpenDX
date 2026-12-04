// OpenDX DRI stub generator SHA-256: cc6e20171c4b6aed3b250100fb9cb44c495b2766ab96524cc104ab0a8567cf0f
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Device. */
class ID3D12DeviceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12DeviceContract() = default;
    /** Defines the ID3D12Device::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12Device& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Device::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12Device& receiver) = 0;
    /** Defines the ID3D12Device::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12Device& receiver) = 0;
    /** Defines the ID3D12Device::CreateCommandQueue operation for the backend. */
    public:virtual HRESULT CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateFence operation for the backend. */
    public:virtual HRESULT CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) = 0;
    /** Defines the ID3D12Device::CreateCommandAllocator operation for the backend. */
    public:virtual HRESULT CreateCommandAllocator(::ID3D12Device& receiver, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateCommandList operation for the backend. */
    public:virtual HRESULT CreateCommandList(::ID3D12Device& receiver, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) = 0;
    /** Defines the ID3D12Device::CreateDescriptorHeap operation for the backend. */
    public:virtual HRESULT CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::GetDescriptorHandleIncrementSize operation for the backend. */
    public:virtual unsigned int GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) = 0;
    /** Defines the ID3D12Device::CreateRootSignature operation for the backend. */
    public:virtual HRESULT CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) = 0;
    /** Defines the ID3D12Device::CreateGraphicsPipelineState operation for the backend. */
    public:virtual HRESULT CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateCommittedResource operation for the backend. */
    public:virtual HRESULT CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) = 0;
    /** Defines the ID3D12Device::GetCopyableFootprints operation for the backend. */
    public:virtual void GetCopyableFootprints(::ID3D12Device& receiver, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) = 0;
    /** Defines the ID3D12Device::CreateRenderTargetView operation for the backend. */
    public:virtual void CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::CreateDepthStencilView operation for the backend. */
    public:virtual void CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::CreateShaderResourceView operation for the backend. */
    public:virtual void CreateShaderResourceView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::GetDeviceRemovedReason operation for the backend. */
    public:virtual HRESULT GetDeviceRemovedReason(::ID3D12Device& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
