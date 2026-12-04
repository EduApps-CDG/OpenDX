// OpenDX DRI stub generator SHA-256: fac65938aba2824985551eaef6d82a3a3a250177ea57bdb1c86a24b43c9b9942
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Device. */
class ID3D12DeviceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12DeviceContract() = default;
    /** Defines the ID3D12Device::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Device::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Device::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Device::CreateCommandQueue operation for the backend. */
    public:virtual HRESULT CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateFence operation for the backend. */
    public:virtual HRESULT CreateFence(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) = 0;
    /** Defines the ID3D12Device::CreateCommandAllocator operation for the backend. */
    public:virtual HRESULT CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateCommandList operation for the backend. */
    public:virtual HRESULT CreateCommandList(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) = 0;
    /** Defines the ID3D12Device::CreateDescriptorHeap operation for the backend. */
    public:virtual HRESULT CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::GetDescriptorHandleIncrementSize operation for the backend. */
    public:virtual unsigned int GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) = 0;
    /** Defines the ID3D12Device::CreateRootSignature operation for the backend. */
    public:virtual HRESULT CreateRootSignature(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) = 0;
    /** Defines the ID3D12Device::CreateGraphicsPipelineState operation for the backend. */
    public:virtual HRESULT CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Device::CreateCommittedResource operation for the backend. */
    public:virtual HRESULT CreateCommittedResource(::odx::dri::NativeCall<HRESULT> native, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) = 0;
    /** Defines the ID3D12Device::GetCopyableFootprints operation for the backend. */
    public:virtual void GetCopyableFootprints(::odx::dri::NativeCall<void> native, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) = 0;
    /** Defines the ID3D12Device::CreateRenderTargetView operation for the backend. */
    public:virtual void CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::CreateDepthStencilView operation for the backend. */
    public:virtual void CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::CreateShaderResourceView operation for the backend. */
    public:virtual void CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) = 0;
    /** Defines the ID3D12Device::GetDeviceRemovedReason operation for the backend. */
    public:virtual HRESULT GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) = 0;
};

} // namespace odx::dri::d3d12::generic
