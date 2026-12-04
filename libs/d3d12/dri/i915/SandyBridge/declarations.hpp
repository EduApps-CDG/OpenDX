// OpenDX DRI stub generator SHA-256: c649bb9912a0d5de9ed3b16a0428c236f2bbfdbcbfd5f43447e3d4ae232a6802
#pragma once
#include "../../generic/exports.hpp"
#include "../../generic/ID3D12CommandAllocator.hpp"
#include "../../generic/ID3D12CommandList.hpp"
#include "../../generic/ID3D12CommandQueue.hpp"
#include "../../generic/ID3D12DescriptorHeap.hpp"
#include "../../generic/ID3D12Device.hpp"
#include "../../generic/ID3D12Fence.hpp"
#include "../../generic/ID3D12GraphicsCommandList.hpp"
#include "../../generic/ID3D12PipelineState.hpp"
#include "../../generic/ID3D12Resource.hpp"
#include "../../generic/ID3D12RootSignature.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Supplies ID3D12CommandAllocator entry points for i915/SandyBridge. */
class ID3D12CommandAllocatorStub : public ::odx::dri::d3d12::generic::ID3D12CommandAllocatorContract {
    /** Dispatches ID3D12CommandAllocator::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12CommandAllocator::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12CommandAllocator::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12CommandAllocator::Reset for this generation. */
    public:HRESULT Reset(::odx::dri::NativeCall<HRESULT> native) override;
};

/** Supplies ID3D12CommandList entry points for i915/SandyBridge. */
class ID3D12CommandListStub : public ::odx::dri::d3d12::generic::ID3D12CommandListContract {
    /** Dispatches ID3D12CommandList::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12CommandList::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12CommandList::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
};

/** Supplies ID3D12CommandQueue entry points for i915/SandyBridge. */
class ID3D12CommandQueueStub : public ::odx::dri::d3d12::generic::ID3D12CommandQueueContract {
    /** Dispatches ID3D12CommandQueue::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12CommandQueue::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12CommandQueue::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12CommandQueue::ExecuteCommandLists for this generation. */
    public:void ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) override;
    /** Dispatches ID3D12CommandQueue::Signal for this generation. */
    public:HRESULT Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) override;
};

/** Supplies ID3D12DescriptorHeap entry points for i915/SandyBridge. */
class ID3D12DescriptorHeapStub : public ::odx::dri::d3d12::generic::ID3D12DescriptorHeapContract {
    /** Dispatches ID3D12DescriptorHeap::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12DescriptorHeap::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12DescriptorHeap::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart for this generation. */
    public:D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) override;
    /** Dispatches ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart for this generation. */
    public:D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) override;
};

/** Supplies ID3D12Device entry points for i915/SandyBridge. */
class ID3D12DeviceStub : public ::odx::dri::d3d12::generic::ID3D12DeviceContract {
    /** Dispatches ID3D12Device::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12Device::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Device::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Device::CreateCommandQueue for this generation. */
    public:HRESULT CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) override;
    /** Dispatches ID3D12Device::CreateFence for this generation. */
    public:HRESULT CreateFence(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) override;
    /** Dispatches ID3D12Device::CreateCommandAllocator for this generation. */
    public:HRESULT CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) override;
    /** Dispatches ID3D12Device::CreateCommandList for this generation. */
    public:HRESULT CreateCommandList(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) override;
    /** Dispatches ID3D12Device::CreateDescriptorHeap for this generation. */
    public:HRESULT CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) override;
    /** Dispatches ID3D12Device::GetDescriptorHandleIncrementSize for this generation. */
    public:unsigned int GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) override;
    /** Dispatches ID3D12Device::CreateRootSignature for this generation. */
    public:HRESULT CreateRootSignature(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) override;
    /** Dispatches ID3D12Device::CreateGraphicsPipelineState for this generation. */
    public:HRESULT CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) override;
    /** Dispatches ID3D12Device::CreateCommittedResource for this generation. */
    public:HRESULT CreateCommittedResource(::odx::dri::NativeCall<HRESULT> native, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) override;
    /** Dispatches ID3D12Device::GetCopyableFootprints for this generation. */
    public:void GetCopyableFootprints(::odx::dri::NativeCall<void> native, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) override;
    /** Dispatches ID3D12Device::CreateRenderTargetView for this generation. */
    public:void CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) override;
    /** Dispatches ID3D12Device::CreateDepthStencilView for this generation. */
    public:void CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) override;
    /** Dispatches ID3D12Device::CreateShaderResourceView for this generation. */
    public:void CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) override;
    /** Dispatches ID3D12Device::GetDeviceRemovedReason for this generation. */
    public:HRESULT GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) override;
};

/** Supplies ID3D12Fence entry points for i915/SandyBridge. */
class ID3D12FenceStub : public ::odx::dri::d3d12::generic::ID3D12FenceContract {
    /** Dispatches ID3D12Fence::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12Fence::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Fence::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Fence::GetCompletedValue for this generation. */
    public:UINT64 GetCompletedValue(::odx::dri::NativeCall<UINT64> native) override;
    /** Dispatches ID3D12Fence::SetEventOnCompletion for this generation. */
    public:HRESULT SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) override;
};

/** Supplies ID3D12GraphicsCommandList entry points for i915/SandyBridge. */
class ID3D12GraphicsCommandListStub : public ::odx::dri::d3d12::generic::ID3D12GraphicsCommandListContract {
    /** Dispatches ID3D12GraphicsCommandList::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12GraphicsCommandList::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12GraphicsCommandList::Close for this generation. */
    public:HRESULT Close(::odx::dri::NativeCall<HRESULT> native) override;
    /** Dispatches ID3D12GraphicsCommandList::Reset for this generation. */
    public:HRESULT Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::ResourceBarrier for this generation. */
    public:void ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::CopyTextureRegion for this generation. */
    public:void CopyTextureRegion(::odx::dri::NativeCall<void> native, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) override;
    /** Dispatches ID3D12GraphicsCommandList::OMSetRenderTargets for this generation. */
    public:void OMSetRenderTargets(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) override;
    /** Dispatches ID3D12GraphicsCommandList::ClearRenderTargetView for this generation. */
    public:void ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) override;
    /** Dispatches ID3D12GraphicsCommandList::ClearDepthStencilView for this generation. */
    public:void ClearDepthStencilView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) override;
    /** Dispatches ID3D12GraphicsCommandList::RSSetViewports for this generation. */
    public:void RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::RSSetScissorRects for this generation. */
    public:void RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::SetDescriptorHeaps for this generation. */
    public:void SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::SetGraphicsRootSignature for this generation. */
    public:void SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) override;
    /** Dispatches ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants for this generation. */
    public:void SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) override;
    /** Dispatches ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable for this generation. */
    public:void SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) override;
    /** Dispatches ID3D12GraphicsCommandList::IASetPrimitiveTopology for this generation. */
    public:void IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) override;
    /** Dispatches ID3D12GraphicsCommandList::IASetVertexBuffers for this generation. */
    public:void IASetVertexBuffers(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) override;
    /** Dispatches ID3D12GraphicsCommandList::DrawInstanced for this generation. */
    public:void DrawInstanced(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) override;
};

/** Supplies ID3D12PipelineState entry points for i915/SandyBridge. */
class ID3D12PipelineStateStub : public ::odx::dri::d3d12::generic::ID3D12PipelineStateContract {
    /** Dispatches ID3D12PipelineState::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12PipelineState::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12PipelineState::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
};

/** Supplies ID3D12Resource entry points for i915/SandyBridge. */
class ID3D12ResourceStub : public ::odx::dri::d3d12::generic::ID3D12ResourceContract {
    /** Dispatches ID3D12Resource::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12Resource::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Resource::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12Resource::Map for this generation. */
    public:HRESULT Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) override;
    /** Dispatches ID3D12Resource::Unmap for this generation. */
    public:void Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) override;
    /** Dispatches ID3D12Resource::GetGPUVirtualAddress for this generation. */
    public:D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) override;
};

/** Supplies ID3D12RootSignature entry points for i915/SandyBridge. */
class ID3D12RootSignatureStub : public ::odx::dri::d3d12::generic::ID3D12RootSignatureContract {
    /** Dispatches ID3D12RootSignature::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches ID3D12RootSignature::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D12RootSignature::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
};

/** Provides the D3D12CreateDevice entry point for this generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output);
/** Provides the D3D12SerializeRootSignature entry point for this generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics);

} // namespace odx::dri::d3d12::i915::SandyBridge
